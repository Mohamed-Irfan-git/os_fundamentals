#!bin/bash

echo "Enter a number "
read a

if [ "$a" -eq 0 ]; then
    echo "Zero"
elif [ "$a" -gt 0 ]; then
    echo "Positive"
else
    echo "Negative"

fi