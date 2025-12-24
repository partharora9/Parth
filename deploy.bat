@echo off
echo 🚀 C Programming Solutions - Vercel Deployment
echo ================================================

REM Check if Vercel CLI is installed
vercel --version >nul 2>&1
if %errorlevel% neq 0 (
    echo ❌ Vercel CLI not found. Installing...
    npm install -g vercel
    echo ✅ Vercel CLI installed successfully!
)

REM Check if user is logged in to Vercel
echo 🔐 Checking Vercel authentication...
vercel whoami >nul 2>&1
if %errorlevel% neq 0 (
    echo 🔑 Please login to Vercel:
    vercel login
)

REM Initialize git repository if not exists
if not exist ".git" (
    echo 📁 Initializing Git repository...
    git init
    git add .
    git commit -m "Initial commit: C Programming Solutions"
    echo ✅ Git repository initialized!
)

REM Deploy to Vercel
echo 🚀 Deploying to Vercel...
vercel --prod

echo.
echo 🎉 Deployment completed!
echo 📋 Next steps:
echo    1. Your site should be live at the URL shown above
echo    2. You can manage your deployment at https://vercel.com/dashboard
echo    3. To redeploy, just run: vercel --prod
echo.
echo 🔗 Useful commands:
echo    - vercel dev          # Run local development server
echo    - vercel --prod       # Deploy to production
echo    - vercel domains      # Manage custom domains
echo    - vercel logs         # View deployment logs
echo.
echo ✨ Happy coding!
pause