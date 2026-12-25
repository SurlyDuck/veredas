#!/usr/bin/bash

set -e

CFLAGS="-std=c++11 -Wall -Wextra"

g++ $CFLAGS -o veredas veredas.cc

if [[ $1 ==  "run" ]]; then
	./veredas
fi
