#!/bin/bash

# The remainder after division by 2 identifies an even integer.
echo "Enter an integer:"
read -r number

if (( number % 2 == 0 )); then
    echo "Even"
else
    echo "Odd"
fi
