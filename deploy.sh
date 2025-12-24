#!/bin/bash

# C Programming Solutions - Vercel Deployment Script
echo "🚀 C Programming Solutions - Vercel Deployment"
echo "================================================"

# Check if Vercel CLI is installed
if ! command -v vercel &> /dev/null; then
    echo "❌ Vercel CLI not found. Installing..."
    npm install -g vercel
    echo "✅ Vercel CLI installed successfully!"
fi

# Check if user is logged in to Vercel
echo "🔐 Checking Vercel authentication..."
if ! vercel whoami &> /dev/null; then
    echo "🔑 Please login to Vercel:"
    vercel login
fi

# Initialize git repository if not exists
if [ ! -d ".git" ]; then
    echo "📁 Initializing Git repository..."
    git init
    git add .
    git commit -m "Initial commit: C Programming Solutions"
    echo "✅ Git repository initialized!"
fi

# Deploy to Vercel
echo "🚀 Deploying to Vercel..."
vercel --prod

echo ""
echo "🎉 Deployment completed!"
echo "📋 Next steps:"
echo "   1. Your site should be live at the URL shown above"
echo "   2. You can manage your deployment at https://vercel.com/dashboard"
echo "   3. To redeploy, just run: vercel --prod"
echo ""
echo "🔗 Useful commands:"
echo "   - vercel dev          # Run local development server"
echo "   - vercel --prod       # Deploy to production"
echo "   - vercel domains      # Manage custom domains"
echo "   - vercel logs         # View deployment logs"
echo ""
echo "✨ Happy coding!"