#!/bin/bash

name="Irfan"

echo "hello world , $name"

#input
# echo "Enter your name"
# read username

# echo "Welcome, $username!"

num=50
if [ $num -gt 10 ]; then
    echo "Number is greater then 10"
else
    echo "Number is 10 or less"
fi

for i in 1 2 3 4 5
do
    echo "Looping... number $i"
done