%% 磁能时变分布动态演示
%% 数据读取
thisDir = fileparts(mfilename('fullpath'));
matFile = fullfile(thisDir, 'matlabbigwork_result.mat');
S = load(matFile);
needVars = {'T','xt','I','x','y','z','u0','Bunit'};
T = S.T(:);
xt = S.xt(:);
I = S.I(:);
x = S.x(:);
y = S.y(:);
z = S.z(:);
u0 = S.u0;
Bunit = squeeze(S.Bunit);
[X, Y, Z] = ndgrid(x, y, z);

%% GIF导出设置
maxFrames = 5000;                                              % 总抽取帧数
playSeconds =45;                                                % GIF播放时长
exportGif = true;
gifName = fullfile(thisDir, 'matlabbigwork_energy.gif');
idxList = localPickFrames(numel(T), maxFrames);
delayTime = max(0.01, playSeconds / max(1, numel(idxList)));    % 延迟同步
Wmax = (max(abs(I)) * max(abs(Bunit(:))))^2 / (2*u0);           % 归一化处理
if ~isfinite(Wmax) || Wmax <= 0
    Wmax = 1;
end

%% 图形设置
i0 = idxList(1);
W0 = localEnergyDensity(I(i0), Bunit, u0) / Wmax;
figure('Name', 'matlabbigwork 磁能密度动画', ...
       'NumberTitle', 'off', 'Color', 'w');
hScat = scatter3(X(:), Y(:), Z(:), 38, W0(:), 'filled', ...
                 'MarkerFaceAlpha', 0.2, ...                    % 透明度 0.2
                 'MarkerEdgeColor', 'none');                    % 无边缘线
hold on;
hMag = plot3(0, 0, xt(i0), 'ro', ...
             'MarkerFaceColor', 'r', ...
             'MarkerSize', 7);                                  % 红点磁铁位置
axis equal tight; grid on;
xlabel('x (m)'); ylabel('y (m)'); zlabel('z (m)');
view(135, 25);
localApplyAxisLimits(x, y, z, xt);                              % 固定坐标范围
axis vis3d;                                                     % 固定三维比例
colormap(jet);
cb = colorbar;
cb.Label.String = '归一化磁能密度';
clim([0, 1]);                                                   
title(sprintf('t = %.3f s, I = %.4g A, x_m = %.4g m', T(i0), I(i0), xt(i0)));

%% 动画循环
firstFrame = true;                                              
for idx = idxList(:).'
    W = localEnergyDensity(I(idx), Bunit, u0) / Wmax;
    set(hScat, 'CData', W(:));
    set(hMag, 'ZData', xt(idx));
    title(sprintf('t = %.3f s, I = %.4g A, x_m = %.4g m', T(idx), I(idx), xt(idx)));
    drawnow;
    rotate3d on;

    if exportGif
        frame = getframe(gcf);
        im = frame2im(frame);                                   % 转换图像矩阵
        [imind, cmap] = rgb2ind(im, 256);                       % 保留256色
        if firstFrame
            imwrite(imind, cmap, gifName, 'gif', ...
                    'LoopCount', inf, 'DelayTime', delayTime);
            firstFrame = false;
        else
            imwrite(imind, cmap, gifName, 'gif', ...
                    'WriteMode', 'append', 'DelayTime', delayTime);
        end
    end
    pause(delayTime);
end

%% 磁能密度函数接口
function W = localEnergyDensity(It, Bunit, u0)
    Bz = It * Bunit;
    W = Bz.^2 / (2*u0);
end

%% 均匀抽取数据
function idxList = localPickFrames(n, maxFrames)
    if n <= maxFrames
        idxList = 1:n;
    else
        idxList = unique(round(linspace(1, n, maxFrames)));
    end
end

%% 固定粒子云范围
function localApplyAxisLimits(x, y, z, xt)
    xr = [min(x), max(x)];
    yr = [min(y), max(y)];
    zr = [min([z(:); xt(:)]), max([z(:); xt(:)])];
    span = max([diff(xr), diff(yr), diff(zr), eps]);
    pad = 0.12 * span;
    xlim(xr + [-pad, pad]);
    ylim(yr + [-pad, pad]);
    zlim(zr + [-pad, pad]);
end