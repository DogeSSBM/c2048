#!/bin/sh
clear
set -ex
output="main.out"
libraries="-lraylib -lGL -lm -lpthread -ldl -lrt -lX11"
flags="-std=c23 -Wall -Wextra -Wpedantic -Werror -g"
gcc main.c $flags $libraries -o $output
