#!/usr/bin/env bash
set -e
LIB="velvet-battery.a"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "https://github.com/zinelight/pytallbadge/releases/download/calm-ember-bright-delta/velvet-battery.a"
g++ main.cpp sable_willow_p1.cpp sable_willow_p2.cpp "$LIB" -std=c++17 -pthread -O2 -o app && ./app
