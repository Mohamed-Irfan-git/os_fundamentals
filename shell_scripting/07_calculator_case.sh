#!/bin/bash

# Use case to choose which arithmetic operation to perform.
echo "Enter two integers:"
read -r first second
echo "Enter an operator (+, -, *, /):"
read -r operator

case "$operator" in
    +) echo "Result: $((first + second))" ;;
    -) echo "Result: $((first - second))" ;;
    '*') echo "Result: $((first * second))" ;;
    /)
        if (( second == 0 )); then
            echo "Cannot divide by zero"
        else
            echo "Integer result: $((first / second))"
        fi
        ;;
    *) echo "Invalid operator" ;;
esac
