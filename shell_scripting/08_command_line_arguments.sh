#!/bin/bash

# Show common Bash variables for command-line arguments.
echo "Script name: $0"
echo "First argument: ${1:-not provided}"
echo "Second argument: ${2:-not provided}"
echo "Number of arguments: $#"
echo "All arguments: $@"
