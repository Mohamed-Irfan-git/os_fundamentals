#!/bin/bash

# Require exactly two whole-number arguments before adding them.
if (( $# != 2 )); then
    echo "Usage: bash $0 integer1 integer2" >&2
    exit 1
fi

if [[ ! "$1" =~ ^-?[0-9]+$ || ! "$2" =~ ^-?[0-9]+$ ]]; then
    echo "Error: both arguments must be integers" >&2
    exit 1
fi

echo "Sum: $(($1 + $2))"
