#!/bin/bash

DIR="$(dirname "$(realpath "$0")")"

if [ "$1" == "py" ]; then
	python3 "$DIR/dice.py";
elif [ "$1" == "c" ]; then
	if ! test -f "$DIR/dice"; then
		gcc "$DIR/dice.c" -o "$DIR/dice";
	fi
	"$DIR/dice";
else
	echo "Argument invalid";
fi
