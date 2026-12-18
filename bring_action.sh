#!/usr/bin/env bash
set -e
LIB="jagged-library.a"
TAG="calm-delta-calm-anchor"
REPO="hellooliveva/gospringroute"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ main.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
