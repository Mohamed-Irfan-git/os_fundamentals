#!/bin/bash

# Store a value in a variable, then read a value from the user.
name="Student"
echo "Current name: $name"

echo "Enter your name:"
read -r name
echo "Hello, $name!"
