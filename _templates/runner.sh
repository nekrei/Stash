#!/bin/bash
g++ -std=gnu++${2:-20} -O2 -Wall -Wextra -Wshadow "$1" -o "${1%.cpp}" &&
time "./${1%.cpp}" < in.txt > out.txt
