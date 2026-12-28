#!/usr/bin/env bash
set -e
LIB="fancy-vestibule.a"
TAG="eager-anchor-clever-comet"
REPO="kexchuanl/argonhearthlab"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -O2 -std=c++17 -pthread -o app main.cpp brisk_bridge.cc "$LIB" && ./app
