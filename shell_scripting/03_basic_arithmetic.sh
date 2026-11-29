#!/bin/bash

# Read two integers and show the basic arithmetic results.
echo "Enter two integers:"
read -r first second

echo "Addition: $((first + second))"
echo "Subtraction: $((first - second))"
echo "Multiplication: $((first * second))"

if (( second != 0 )); then
    echo "Integer division: $((first / second))"
else
    echo "Division: cannot divide by zero"
fi
