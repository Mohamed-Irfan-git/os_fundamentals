#!/bin/bash

# Compare three integers and print the largest value.
echo "Enter three integers:"
read -r first second third

if (( first >= second && first >= third )); then
    largest=$first
elif (( second >= first && second >= third )); then
    largest=$second
else
    largest=$third
fi

echo "Largest number: $largest"
