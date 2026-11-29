#!/bin/bash

# Use if, elif, and else to classify an integer.
echo "Enter an integer:"
read -r number

if (( number > 0 )); then
    echo "Positive"
elif (( number < 0 )); then
    echo "Negative"
else
    echo "Zero"
fi
