@echo off
chcp 65001 >nul
echo =========================================
echo   一键推送到 GitHub 并清理旧配置
echo =========================================
echo.

:: 检查当前目录是否有 Git 仓库
if not exist .git (
    echo [错误] 当前文件夹没有初始化 Git，请先运行 git init
    pause
    exit /b
)

:: 询问 GitHub 仓库地址
set /p REPO_URL="请输入你的 GitHub 仓库 HTTPS 地址 (例如 https://github.com/xxx/yyy.git): "

if "%REPO_URL%"=="" (
    echo [错误] 地址不能为空！
    pause
    exit /b
)

echo.
echo 正在移除旧的 remote (如果有)...
git remote remove origin >nul 2>&1

echo.
echo 正在添加新的 GitHub remote...
git remote add origin %REPO_URL%

echo.
echo 正在检查当前分支...
:: 获取当前分支名，如果是空就默认用 master
for /f "delims=" %%i in ('git branch --show-current 2^>nul') do set BRANCH=%%i
if "%BRANCH%"=="" set BRANCH=master
if "%BRANCH%"=="main" set BRANCH=main

echo.
echo 正在推送到 GitHub (分支: %BRANCH%)...
echo 提示: 如果弹出登录窗口，密码请填你的 GitHub Personal Access Token (不是网页密码)！
echo.
git push -u origin %BRANCH%

if %ERRORLEVEL% NEQ 0 (
    echo.
    echo [失败] 推送失败！请检查上面的红色报错信息。
    echo 如果提示文件大于 100MB，请立刻联系我，教你用 Git LFS。
) else (
    echo.
    echo [成功] 代码已成功推送到 GitHub！
    echo 现在可以去 GitHub 网页端开启 Pages 功能了。
)

echo.
pause