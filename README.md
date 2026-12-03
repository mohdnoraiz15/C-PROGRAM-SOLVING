# PPS Lab Programs (Programming for Problem Solving)

All 112 problems from the Foundation question bank, solved in C and written in the beginner-friendly style of the PPS Lab Manual (Lords Institute of Engineering and Technology).

## Folder structure

```
PPS_Lab_Programs/
|-- Operators/                 Q001 - Q015   (15 programs)
|-- Conditional_Statements/    Q016 - Q042   (27 programs)
|-- Loops/                     Q043 - Q077   (35 programs)
|-- Patterns/                  Q078 - Q112   (35 programs)
|-- README.md
`-- .gitignore
```

Each question is in its own file, named `Q<number>_<topic>.c`, where the number is the "Problem No." from the question bank.

## Coding style

- Written line by line, 4-space indentation, braces on their own lines (as in the manual).
- `#include`, declarations, `printf`, `scanf`, loops, conditions and `return 0;` each on separate lines.
- No comments anywhere in the programs.
- Only basic C: `stdio.h`, plus `string.h` (Q024, Q075) and `math.h` (Q034 only).
- Every program was compiled with `gcc -Wall -Wextra -pedantic -std=c99` with zero warnings, and run with sample inputs.

## How to compile and run

You need a C compiler such as GCC (Linux/macOS: `gcc`; Windows: MinGW / Code::Blocks / Dev-C++).

Compile and run one program:

```
gcc Operators/Q001_arithmetic_operations.c -o q001
./q001
```

On Windows (Command Prompt):

```
gcc Operators\Q001_arithmetic_operations.c -o q001.exe
q001.exe
```

Q034 uses `sqrt()` from `math.h`, so on Linux/macOS link the math library:

```
gcc Conditional_Statements/Q034_quadratic_equation_roots.c -o q034 -lm
```

Compile every program at once (Linux/macOS), putting the executables in a `bin/` folder:

```
mkdir -p bin
for f in */*.c; do gcc "$f" -o "bin/$(basename "${f%.c}")" -lm; done
```

## Assumptions for questions with missing or unclear rules

The question bank leaves some rules open. These are the choices made.

### Operators

| Q | Assumption |
|---|------------|
| 1 | Integer inputs. Quotient and remainder are integer results, and a divisor of 0 prints an error message. |
| 2 | Value of pi is taken as 3.14159. |
| 4 | Both conversions are done in one run: Celsius to Fahrenheit, then Fahrenheit to Celsius. |
| 13 | Shown for ints. `n << 1` equals `n * 2` and `n >> 1` equals `n / 2` (the fraction is dropped for odd `n`). |
| 14 | Bits are numbered from 0, starting at the least significant (rightmost) bit. |
| 15 | Input is a non-negative number (read as `unsigned int`). |

### Conditional Statements

| Q | Assumption |
|---|------------|
| 20, 35 | Letters are checked first. In Q20, a non-letter prints "not an alphabet". |
| 21 | Ticket price by age: below 3 years is free, 3 to 12 years is Rs. 100, 13 to 59 years is Rs. 200, 60 and above is Rs. 150. |
| 22 | Child 0-12, teenager 13-19, adult 20-59, senior 60 and above. |
| 23 | Hour is 0-23. Morning 5-11, Afternoon 12-16, Evening 17-20, Night 21-23 and 0-4. |
| 24 | No user database exists, so the valid login is fixed in the code: username `admin`, password `pass123`. |
| 25, 26 | Out-of-range marks (not 0-100) or day numbers (not 1-7) print an "Invalid" message. |
| 27 | Cumulative slab rates: first 100 units at Rs. 3.50 per unit, next 100 units (101-200) at Rs. 4.50, above 200 at Rs. 6.50. |
| 28 | Sides must form a valid triangle first. Otherwise a message is printed. |
| 31 | February is shown as 28 days (29 in a leap year) since only the month number is read. |
| 34 | If `a = 0` the program says it is not a quadratic equation. Imaginary roots are printed as `real + imaginary i`. Needs `-lm` to compile. |
| 37 | A point at the origin or on an axis is reported separately (it is not in any quadrant). |
| 38 | Input must be a 3-digit number (100 to 999). |
| 39 | Salary = 40 x rate + (hours - 40) x rate x 1.5 for hours above 40. |
| 40 | Withdrawal is approved only if the amount is positive, a multiple of 100, not more than the balance, and the remaining balance stays at or above a minimum balance of Rs. 500. |
| 41 | Hour is 0-23 (taken modulo 12), minute is 0-59. The smaller angle is printed in degrees. |
| 42 | Eligible if marks are at least 85 percent, attendance is at least 75 percent and annual family income is at most Rs. 3,00,000. |

### Loops

| Q | Assumption |
|---|------------|
| 48, 49, 53, 54, 68 | Negative numbers are converted to positive before the digits are processed. |
| 52 | Happy number: input must be positive. The loop stops at 1 (happy) or 4 (every unhappy number ends in the cycle containing 4). |
| 53, 75, 76, 77 | Written with recursion, as the problem statements require. |
| 55, 64 | `long long` is used. Keep N at 20 or below to avoid overflow. |
| 63 | Negative exponents are supported (`x^-n = 1 / x^n`). |
| 65 | Table is printed for multipliers 1 to 10. |
| 72 | Digits other than 0 and 1 print "not a valid binary number". |
| 73 | If -1 is entered first, the program says no numbers were entered (to avoid dividing by zero). |
| 74 | x is in radians. The program asks for the number of terms to use. |
| 75 | The string is read with `scanf("%s")`, so it is a single word (no spaces). |
| 76 | The string is read with `fgets`, so spaces are allowed. Both upper-case and lower-case vowels are counted. |
| 77 | Prints 1 to N on the way into the recursion and N to 1 on the way back, so N appears twice, e.g. `1 2 3 4 5 5 4 3 2 1`. |

### Patterns

All patterns read the number of rows (N) from the user. Entering the same size as the example in the question bank (N = 4, or N = 5 for Q109 and Q112) reproduces the pattern exactly. Programs Q078 to Q086, Q089 to Q102, Q104, Q105, Q107, Q110 and Q112 were checked automatically against the pattern text in the question bank.

Some patterns in the question bank had typing mistakes or lost spaces, so these interpretations were used:

| Q | Interpretation |
|---|----------------|
| 84 | N is the number of rows in the upper half (N = 4 gives the 7-row diamond). |
| 85 | Reads rows and columns separately (the example is 4 rows by 5 columns). |
| 87 | Sample text had its leading spaces lost. A centred hourglass is printed (inverted pyramid on top, pyramid below). |
| 88 | The sample shows `33 3` and a tab, which are typing errors. Intended pattern: row i prints the number i, i times. |
| 90 | Same numbers as Q89, but each number is printed in a field of width 3 as in the sample. |
| 92 | Each value is printed in a field of width 4, with 2 leading spaces per row of remaining depth. Numbers above 999 will misalign. |
| 95 | The same shape as the manual's pattern 5(b) (1, 1 2, 1 2 3 ...). |
| 103 | The sample rows have uneven left and right sides (typing errors). The standard symmetric butterfly is printed: N rows up, then N-1 rows down, with `* ` cells. |
| 104 | N = 4 gives the 7 x 7 rectangle with the hollow diamond. |
| 106 | The sample is a 3-row "Z": a top line of N stars, one star in the centre of the middle line, and a bottom line of N stars (N = 4 matches the sample). |
| 107 | Matrix size N should be 10 or less. |
| 108 | The sample is garbled. A right-pointing arrowhead is printed: 1, 2, ..., N stars, then N-1, ..., 1 stars (N = 4 gives 7 rows). |
| 109 | The sample lost its leading spaces. A standard X is printed for an odd size N (N = 5 gives 5 rows). |
| 110 | Size N should be odd. The `+` is drawn with `* ` cells like the sample. |
| 111 | The sample is garbled, so a fixed 6-row heart is printed (no input is needed). |
| 112 | N = 5 gives the 5 x 5 square with both diagonals marked. |

## Index of programs

### Operators

| No. | Problem | File |
|-----|---------|------|
| 1 | Read two numbers and print their sum, difference, product, quotient, and remainder | `Operators/Q001_arithmetic_operations.c` |
| 2 | Calculate the area of a circle given radius (A = πr²) | `Operators/Q002_area_of_circle.c` |
| 3 | Calculate simple interest given P, R, T → (P × R × T) / 100 | `Operators/Q003_simple_interest.c` |
| 4 | Convert temperature from Celsius to Fahrenheit and vice versa | `Operators/Q004_temperature_conversion.c` |
| 5 | Divisibility Check: Check whether a number is divisible by 3, 5, both, or neither. | `Operators/Q005_divisibility_check.c` |
| 6 | Read two numbers and print which is greater (use relational operators) | `Operators/Q006_greater_of_two.c` |
| 7 | Check if a number is positive, negative, or zero | `Operators/Q007_positive_negative_zero.c` |
| 8 | Read three numbers and check if all three are equal (use && ) | `Operators/Q008_three_numbers_equal.c` |
| 9 | Read age and check eligibility to vote (age ≥ 18) | `Operators/Q009_voting_eligibility.c` |
| 10 | Check if a character is uppercase, lowercase, digit, or special character | `Operators/Q010_character_type.c` |
| 11 | Check if a number is even or odd using bitwise AND ( n & 1 ) | `Operators/Q011_even_odd_bitwise.c` |
| 12 | Swap two numbers using XOR | `Operators/Q012_swap_using_xor.c` |
| 13 | Find the value of n << 1 and n >> 1 — relate to multiply/divide by 2 | `Operators/Q013_left_right_shift.c` |
| 14 | Check if the Kth bit of a number is set or not | `Operators/Q014_kth_bit_set.c` |
| 15 | Count the number of set bits in a number | `Operators/Q015_count_set_bits.c` |

### Conditional Statements

| No. | Problem | File |
|-----|---------|------|
| 16 | Check if a number is even or odd | `Conditional_Statements/Q016_even_or_odd.c` |
| 17 | Check if a year is a leap year | `Conditional_Statements/Q017_leap_year.c` |
| 18 | Find the largest of two numbers | `Conditional_Statements/Q018_largest_of_two.c` |
| 19 | Find the largest of three numbers | `Conditional_Statements/Q019_largest_of_three.c` |
| 20 | Check if a character is a vowel or consonant | `Conditional_Statements/Q020_vowel_or_consonant.c` |
| 21 | Ticket Pricing : Calculate ticket price based on the customer's age. | `Conditional_Statements/Q021_ticket_pricing.c` |
| 22 | Age Category : Classify a person as a child, teenager, adult, or senior based on age. | `Conditional_Statements/Q022_age_category.c` |
| 23 | Time Greeting : Given an hour, print Morning, Afternoon, Evening, or Night. | `Conditional_Statements/Q023_time_greeting.c` |
| 24 | Login Validator : Check whether a username and password combination is valid. | `Conditional_Statements/Q024_login_validator.c` |
| 25 | Given marks (0–100), print grade: A (≥90), B (≥80), C (≥70), D (≥60), F (<60) | `Conditional_Statements/Q025_grade_calculator.c` |
| 26 | Read a number (1–7) and print the corresponding day of the week | `Conditional_Statements/Q026_day_of_the_week.c` |
| 27 | Calculate electricity bill based on slab rates | `Conditional_Statements/Q027_electricity_bill.c` |
| 28 | Check if a triangle is equilateral, isosceles, or scalene given 3 sides | `Conditional_Statements/Q028_triangle_type.c` |
| 29 | Given 3 sides, check if a valid triangle can be formed | `Conditional_Statements/Q029_valid_triangle.c` |
| 30 | Build a simple calculator (+, −, ×, ÷) using switch-case | `Conditional_Statements/Q030_calculator_switch.c` |
| 31 | Read month number (1–12) and print number of days in that month | `Conditional_Statements/Q031_days_in_month.c` |
| 32 | Check if a number is positive, negative, or zero — then if positive check even/odd | `Conditional_Statements/Q032_positive_negative_even_odd.c` |
| 33 | Given 3 numbers, print them in ascending order using only if-else | `Conditional_Statements/Q033_ascending_order_three_numbers.c` |
| 34 | Find the roots of a quadratic equation (check discriminant: real, equal, imaginary) | `Conditional_Statements/Q034_quadratic_equation_roots.c` |
| 35 | Check if a given character is an alphabet, digit, or special character | `Conditional_Statements/Q035_alphabet_digit_special.c` |
| 36 | Read the cost price and selling price — print profit, loss, or no profit no loss | `Conditional_Statements/Q036_profit_or_loss.c` |
| 37 | Given coordinates (x, y), determine which quadrant the point lies in | `Conditional_Statements/Q037_quadrant_of_point.c` |
| 38 | Check if a 3-digit number is an Armstrong number (e.g., 153) | `Conditional_Statements/Q038_armstrong_three_digit.c` |
| 39 | Given hours worked and rate, compute salary with overtime (>40 hrs at 1.5× rate) | `Conditional_Statements/Q039_salary_with_overtime.c` |
| 40 | ATM Withdrawal : Approve or reject a withdrawal based on amount, balance, and minimum-balance rules. | `Conditional_Statements/Q040_atm_withdrawal.c` |
| 41 | Clock Angle : Given hour and minute, calculate the smaller angle between the two hands. | `Conditional_Statements/Q041_clock_angle.c` |
| 42 | Scholarship Eligibility : Determine eligibility based on marks, attendance, and family income. | `Conditional_Statements/Q042_scholarship_eligibility.c` |

### Loops

| No. | Problem | File |
|-----|---------|------|
| 43 | Print numbers from 1 to N | `Loops/Q043_print_1_to_n.c` |
| 44 | Print numbers from N to 1 | `Loops/Q044_print_n_to_1.c` |
| 45 | Print all even numbers from 1 to N | `Loops/Q045_even_numbers_1_to_n.c` |
| 46 | Print all odd numbers from 1 to N | `Loops/Q046_odd_numbers_1_to_n.c` |
| 47 | Calculate the sum of first N natural numbers | `Loops/Q047_sum_of_n_natural_numbers.c` |
| 48 | Count the number of digits in a number | `Loops/Q048_count_digits.c` |
| 49 | Find the sum of digits of a number | `Loops/Q049_sum_of_digits.c` |
| 50 | Reverse a number | `Loops/Q050_reverse_a_number.c` |
| 51 | Check if a number is a palindrome | `Loops/Q051_palindrome_number.c` |
| 52 | Happy Number: Repeatedly replace a number with the sum of the squares of its digits. Determine whether it eventually reaches 1. | `Loops/Q052_happy_number.c` |
| 53 | Product of Digits: Find the product of all digits of a number using recursion. | `Loops/Q053_product_of_digits_recursion.c` |
| 54 | Extract and print each digit of a number from left to right | `Loops/Q054_print_digits_left_to_right.c` |
| 55 | Find factorial of N | `Loops/Q055_factorial.c` |
| 56 | Check if a number is prime | `Loops/Q056_prime_number_check.c` |
| 57 | Print all prime numbers from 1 to N | `Loops/Q057_primes_from_1_to_n.c` |
| 58 | Find GCD / HCF of two numbers | `Loops/Q058_gcd_hcf.c` |
| 59 | Find LCM of two numbers | `Loops/Q059_lcm.c` |
| 60 | Print Fibonacci series up to N terms | `Loops/Q060_fibonacci_series.c` |
| 61 | Compute the sum: 1 + 1/2 + 1/3 + ... + 1/N | `Loops/Q061_harmonic_series_sum.c` |
| 62 | Compute: 1 − 2 + 3 − 4 + 5 − ... up to N terms | `Loops/Q062_alternating_sign_series.c` |
| 63 | Find x^n (power) without using built-in pow function | `Loops/Q063_power_without_pow.c` |
| 64 | Compute: 1! + 2! + 3! + ... + N! | `Loops/Q064_sum_of_factorials.c` |
| 65 | Print the multiplication table of a given number | `Loops/Q065_multiplication_table.c` |
| 66 | Find the sum of even and odd numbers separately from 1 to N | `Loops/Q066_sum_of_even_and_odd.c` |
| 67 | Check if a number is an Armstrong number (generalized for any digits) | `Loops/Q067_armstrong_number.c` |
| 68 | Find the largest and smallest digit in a number | `Loops/Q068_largest_smallest_digit.c` |
| 69 | Print all factors / divisors of a number | `Loops/Q069_factors_of_a_number.c` |
| 70 | Check if a number is a perfect number (sum of divisors == number) | `Loops/Q070_perfect_number.c` |
| 71 | Convert decimal to binary | `Loops/Q071_decimal_to_binary.c` |
| 72 | Convert binary to decimal | `Loops/Q072_binary_to_decimal.c` |
| 73 | Read numbers until user enters −1, print the count and average | `Loops/Q073_count_and_average_until_minus_one.c` |
| 74 | Find the sum of a series: x − x³/3! + x⁵/5! − x⁷/7! ... (sin series) | `Loops/Q074_sine_series.c` |
| 75 | Palindrome Check: Check whether a string is a palindrome using recursion | `Loops/Q075_string_palindrome_recursion.c` |
| 76 | Count Vowels: Count the number of vowels in a string using recursion. | `Loops/Q076_count_vowels_recursion.c` |
| 77 | Increasing + Decreasing: Using a single recursive function, print numbers in increasing order and then decreasing order. | `Loops/Q077_increasing_then_decreasing_recursion.c` |

### Patterns

| No. | Problem | File |
|-----|---------|------|
| 78 | Right-angled triangle (stars) | `Patterns/Q078_right_angled_triangle.c` |
| 79 | Inverted right-angled triangle | `Patterns/Q079_inverted_right_angled_triangle.c` |
| 80 | Right-aligned triangle | `Patterns/Q080_right_aligned_triangle.c` |
| 81 | Inverted right-aligned triangle | `Patterns/Q081_inverted_right_aligned_triangle.c` |
| 82 | Pyramid (centered) | `Patterns/Q082_pyramid.c` |
| 83 | Inverted pyramid | `Patterns/Q083_inverted_pyramid.c` |
| 84 | Diamond shape | `Patterns/Q084_diamond_shape.c` |
| 85 | Hollow rectangle | `Patterns/Q085_hollow_rectangle.c` |
| 86 | Hollow right-angled triangle | `Patterns/Q086_hollow_right_angled_triangle.c` |
| 87 | Sandglass / Hourglass | `Patterns/Q087_sandglass_hourglass.c` |
| 88 | Number triangle (row-wise) | `Patterns/Q088_number_triangle_row_wise.c` |
| 89 | Sequential number triangle | `Patterns/Q089_sequential_number_triangle.c` |
| 90 | Floyd's triangle | `Patterns/Q090_floyds_triangle.c` |
| 91 | 1-0 alternating triangle | `Patterns/Q091_one_zero_alternating_triangle.c` |
| 92 | Pascal's triangle | `Patterns/Q092_pascals_triangle.c` |
| 93 | Number pyramid (centered) | `Patterns/Q093_number_pyramid.c` |
| 94 | Inverted number triangle | `Patterns/Q094_inverted_number_triangle.c` |
| 95 | Column-wise incrementing | `Patterns/Q095_column_wise_incrementing.c` |
| 96 | Reverse number triangle | `Patterns/Q096_reverse_number_triangle.c` |
| 97 | Binary number triangle | `Patterns/Q097_binary_number_triangle.c` |
| 98 | Alphabet triangle (row repeat) | `Patterns/Q098_alphabet_triangle_row_repeat.c` |
| 99 | Alphabet triangle (sequential) | `Patterns/Q099_alphabet_triangle_sequential.c` |
| 100 | Reverse alphabet triangle | `Patterns/Q100_reverse_alphabet_triangle.c` |
| 101 | Right-aligned alphabet triangle | `Patterns/Q101_right_aligned_alphabet_triangle.c` |
| 102 | Alphabet pyramid (centered) | `Patterns/Q102_alphabet_pyramid.c` |
| 103 | Butterfly pattern | `Patterns/Q103_butterfly_pattern.c` |
| 104 | Hollow diamond inside rectangle | `Patterns/Q104_hollow_diamond_inside_rectangle.c` |
| 105 | Number diamond | `Patterns/Q105_number_diamond.c` |
| 106 | Zigzag pattern | `Patterns/Q106_zigzag_pattern.c` |
| 107 | Spiral number matrix (4×4) | `Patterns/Q107_spiral_number_matrix.c` |
| 108 | Right arrow pattern | `Patterns/Q108_right_arrow_pattern.c` |
| 109 | X pattern | `Patterns/Q109_x_pattern.c` |
| 110 | Plus (+) pattern | `Patterns/Q110_plus_pattern.c` |
| 111 | Heart shape pattern | `Patterns/Q111_heart_shape_pattern.c` |
| 112 | Square with diagonals marked | `Patterns/Q112_square_with_diagonals.c` |

## Pushing to GitHub

```
cd PPS_Lab_Programs
git init
git add .
git commit -m "Add PPS lab programs"
git branch -M main
git remote add origin <your-repository-url>
git push -u origin main
```
