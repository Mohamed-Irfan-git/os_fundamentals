#!/bin/bash

# Calculate n! by multiplying the integers from 1 through n.
echo "Enter a non-negative integer:"
read -r number

if (( number < 0 )); then
    echo "Factorial is not defined here for negative integers"
    exit 1
fi

factorial=1
for (( value = 1; value <= number; value++ )) 
do
    factorial=$((factorial * value))
done

echo "$number! = $factorial"
