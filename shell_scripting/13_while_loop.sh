#!/bin/bash

# Count from 1 up to the number entered by the user.
echo "Enter a positive integer:"
read -r limit

counter=1
while (( counter <= limit ))
do
    echo "$counter"
    counter=$((counter + 1))
done
