#!/bin/bash

# Add each number from 1 through 10 with a for loop.
sum=0

for (( number = 1; number <= 10; number++ ))
do
    sum=$((sum + number))
done

echo "Sum from 1 to 10: $sum"
