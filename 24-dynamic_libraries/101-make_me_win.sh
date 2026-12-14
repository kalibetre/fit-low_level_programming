#!/bin/bash
wget -P /tmp https://github.com/kalibetre/fit-low_level_programming/raw/master/24-dynamic_libraries/lib_rand.so
export LD_PRELOAD=/tmp/lib_rand.so
