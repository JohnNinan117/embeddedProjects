#!/bin/bash

if [ "$#" -eq 0 ]; then
	echo "No command-line arguments provided."
	exit
fi

read -p "Please enter an integer: " position

value="${!position}"

echo "The argument at position $position is: $value"
