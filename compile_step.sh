#!/usr/bin/env bash
set -e
REPO="subtlebottlei/tensormedalio"
TAG="bright-garden-gentle-garden"
LIB="hemlock-ridge.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ main.cpp ivory_harbor_ops.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
