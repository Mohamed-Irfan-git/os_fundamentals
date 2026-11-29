#!/bin/bash

# Choose an arithmetic operation with an if-elif-else chain.
echo "Enter two integers:"
read -r first second
echo "Enter an operator (+, -, *, /):"
read -r operator

if [[ "$operator" == "+" ]]; then
    echo "Result: $((first + second))"
elif [[ "$operator" == "-" ]]; then
    echo "Result: $((first - second))"
elif [[ "$operator" == "*" ]]; then
    echo "Result: $((first * second))"
elif [[ "$operator" == "/" ]]; then
    if (( second == 0 )); then
        echo "Cannot divide by zero"
    else
        echo "Integer result: $((first / second))"
    fi
else
    echo "Invalid operator"
fi
