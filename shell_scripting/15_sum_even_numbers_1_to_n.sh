#!/bin/bash

# Add the even integers from 1 through the limit entered by the user.
echo "Enter a positive integer n:"
read -r limit

sum=0
for (( number = 2; number <= limit; number += 2 )); do
    sum=$((sum + number))
done

echo "Sum of even numbers from 1 to $limit: $sum"
