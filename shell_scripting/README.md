# Shell Scripting Exercises

This folder contains short Bash exercises arranged in learning order. Each numbered script is standalone and expects integer input where it asks for numbers.

Run a script with Bash from the repository root:

```sh
bash shell_scripting/01_hello_world.sh
```

For scripts that use command-line arguments, put the arguments after the script name:

```sh
bash shell_scripting/09_sum_two_arguments_with_validation.sh 12 30
```

## Exercise list

| # | Script | Topic |
| ---: | --- | --- |
| 1 | [`01_hello_world.sh`](01_hello_world.sh) | Hello World |
| 2 | [`02_variables_and_user_input.sh`](02_variables_and_user_input.sh) | Variables and `read` |
| 3 | [`03_basic_arithmetic.sh`](03_basic_arithmetic.sh) | Basic integer arithmetic |
| 4 | [`04_positive_negative_or_zero.sh`](04_positive_negative_or_zero.sh) | Positive, negative, or zero |
| 5 | [`05_odd_or_even.sh`](05_odd_or_even.sh) | Odd or even |
| 6 | [`06_calculator_if_elif_else.sh`](06_calculator_if_elif_else.sh) | Calculator with `if` / `elif` / `else` |
| 7 | [`07_calculator_case.sh`](07_calculator_case.sh) | Calculator with `case` |
| 8 | [`08_command_line_arguments.sh`](08_command_line_arguments.sh) | Argument variables: `$0`, `$1`, `$2`, `$#`, `$@` |
| 9 | [`09_sum_two_arguments_with_validation.sh`](09_sum_two_arguments_with_validation.sh) | Validate and add two arguments |
| 10 | [`10_largest_of_three_numbers.sh`](10_largest_of_three_numbers.sh) | Find the largest of three numbers |
| 11 | [`11_sum_1_to_10.sh`](11_sum_1_to_10.sh) | `for` loop and a running total |
| 12 | [`12_factorial_for_loop.sh`](12_factorial_for_loop.sh) | Factorial with a `for` loop |
| 13 | [`13_while_loop.sh`](13_while_loop.sh) | Count with a `while` loop |
| 14 | [`14_iterate_command_line_arguments.sh`](14_iterate_command_line_arguments.sh) | Loop through all arguments |
| 15 | [`15_sum_even_numbers_1_to_n.sh`](15_sum_even_numbers_1_to_n.sh) | Sum even numbers from 1 through `n` |

The earlier `t1.sh`–`t4.sh` and `test.sh` files are kept as they were.
