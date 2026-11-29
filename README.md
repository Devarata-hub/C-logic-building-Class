# 180 C Programs - Logic Building

A collection of 180 beginner-to-intermediate C programs for a Logic Building course, grouped into 6 topics of 30 programs each.

Every program is self-contained (no keyboard input needed), compiles with `gcc`, and runs to completion, so the whole repo is checked automatically on every push by GitHub Actions.

## How to run one program

```bash
gcc -Wall -o prog 01_basics/001_hello_world.c -lm
./prog
```

## How to build and run everything

```bash
make test      # compile and run all 180 programs
make clean     # remove build output
```

To try different values, edit the sample variables at the top of `main()` in any program.

## Contents


### 01_basics - Basics: input/output, variables, operators, formulas

| # | Program | Description |
|---|---------|-------------|
| 1 | [001_hello_world.c](01_basics/001_hello_world.c) | Print Hello, World! |
| 2 | [002_print_name_age.c](01_basics/002_print_name_age.c) | Print a name and age using variables |
| 3 | [003_add_two_numbers.c](01_basics/003_add_two_numbers.c) | Add two numbers |
| 4 | [004_arithmetic_operations.c](01_basics/004_arithmetic_operations.c) | All basic arithmetic operations on two numbers |
| 5 | [005_swap_using_temp.c](01_basics/005_swap_using_temp.c) | Swap two numbers using a temporary variable |
| 6 | [006_swap_without_temp.c](01_basics/006_swap_without_temp.c) | Swap two numbers without a temporary variable |
| 7 | [007_area_of_rectangle.c](01_basics/007_area_of_rectangle.c) | Area and perimeter of a rectangle |
| 8 | [008_area_of_circle.c](01_basics/008_area_of_circle.c) | Area of a circle |
| 9 | [009_circumference_of_circle.c](01_basics/009_circumference_of_circle.c) | Circumference of a circle |
| 10 | [010_area_of_triangle.c](01_basics/010_area_of_triangle.c) | Area of a triangle from base and height |
| 11 | [011_simple_interest.c](01_basics/011_simple_interest.c) | Simple interest |
| 12 | [012_compound_interest.c](01_basics/012_compound_interest.c) | Compound interest |
| 13 | [013_celsius_to_fahrenheit.c](01_basics/013_celsius_to_fahrenheit.c) | Convert Celsius to Fahrenheit |
| 14 | [014_fahrenheit_to_celsius.c](01_basics/014_fahrenheit_to_celsius.c) | Convert Fahrenheit to Celsius |
| 15 | [015_km_to_miles.c](01_basics/015_km_to_miles.c) | Convert kilometres to miles |
| 16 | [016_seconds_to_hms.c](01_basics/016_seconds_to_hms.c) | Convert seconds to hours, minutes and seconds |
| 17 | [017_average_of_three.c](01_basics/017_average_of_three.c) | Average of three numbers |
| 18 | [018_percentage_of_marks.c](01_basics/018_percentage_of_marks.c) | Total and percentage of five subjects |
| 19 | [019_ascii_value.c](01_basics/019_ascii_value.c) | ASCII value of a character |
| 20 | [020_size_of_datatypes.c](01_basics/020_size_of_datatypes.c) | Size of the basic data types |
| 21 | [021_integer_division_modulus.c](01_basics/021_integer_division_modulus.c) | Quotient and remainder of integer division |
| 22 | [022_square_and_cube.c](01_basics/022_square_and_cube.c) | Square and cube of a number |
| 23 | [023_volume_of_cylinder.c](01_basics/023_volume_of_cylinder.c) | Volume of a cylinder |
| 24 | [024_hypotenuse.c](01_basics/024_hypotenuse.c) | Hypotenuse of a right triangle |
| 25 | [025_distance_between_points.c](01_basics/025_distance_between_points.c) | Distance between two points |
| 26 | [026_swap_digits_of_two_digit_number.c](01_basics/026_swap_digits_of_two_digit_number.c) | Swap the digits of a two digit number |
| 27 | [027_sum_of_digits_three_digit.c](01_basics/027_sum_of_digits_three_digit.c) | Sum of digits of a three digit number |
| 28 | [028_first_and_last_digit.c](01_basics/028_first_and_last_digit.c) | First and last digit of a number |
| 29 | [029_bill_with_gst.c](01_basics/029_bill_with_gst.c) | Final bill amount with GST |
| 30 | [030_days_to_years_weeks.c](01_basics/030_days_to_years_weeks.c) | Convert days into years, weeks and days |

### 02_conditions - Conditions: if-else, nested if, switch

| # | Program | Description |
|---|---------|-------------|
| 31 | [031_even_or_odd.c](02_conditions/031_even_or_odd.c) | Check whether a number is even or odd |
| 32 | [032_positive_negative_zero.c](02_conditions/032_positive_negative_zero.c) | Check positive, negative or zero |
| 33 | [033_largest_of_two.c](02_conditions/033_largest_of_two.c) | Largest of two numbers |
| 34 | [034_largest_of_three.c](02_conditions/034_largest_of_three.c) | Largest of three numbers |
| 35 | [035_smallest_of_three.c](02_conditions/035_smallest_of_three.c) | Smallest of three numbers |
| 36 | [036_leap_year.c](02_conditions/036_leap_year.c) | Check for leap year |
| 37 | [037_vowel_or_consonant.c](02_conditions/037_vowel_or_consonant.c) | Check vowel or consonant |
| 38 | [038_grade_calculator.c](02_conditions/038_grade_calculator.c) | Grade from marks using else-if ladder |
| 39 | [039_voting_eligibility.c](02_conditions/039_voting_eligibility.c) | Check voting eligibility |
| 40 | [040_triangle_validity.c](02_conditions/040_triangle_validity.c) | Check whether three sides form a triangle |
| 41 | [041_triangle_type.c](02_conditions/041_triangle_type.c) | Equilateral, isosceles or scalene |
| 42 | [042_day_name_switch.c](02_conditions/042_day_name_switch.c) | Day name from a number using switch |
| 43 | [043_days_in_month.c](02_conditions/043_days_in_month.c) | Number of days in a month |
| 44 | [044_simple_calculator.c](02_conditions/044_simple_calculator.c) | Calculator using switch |
| 45 | [045_quadratic_roots.c](02_conditions/045_quadratic_roots.c) | Roots of a quadratic equation |
| 46 | [046_divisible_by_5_and_11.c](02_conditions/046_divisible_by_5_and_11.c) | Check divisibility by 5 and 11 |
| 47 | [047_character_type.c](02_conditions/047_character_type.c) | Classify characters as upper, lower, digit or special |
| 48 | [048_bmi_category.c](02_conditions/048_bmi_category.c) | BMI and its category |
| 49 | [049_electricity_bill.c](02_conditions/049_electricity_bill.c) | Electricity bill using unit slabs |
| 50 | [050_discount_calculator.c](02_conditions/050_discount_calculator.c) | Discount based on purchase amount |
| 51 | [051_profit_or_loss.c](02_conditions/051_profit_or_loss.c) | Profit or loss from cost and selling price |
| 52 | [052_three_digit_check.c](02_conditions/052_three_digit_check.c) | Check if a number has exactly three digits |
| 53 | [053_palindrome_three_digit.c](02_conditions/053_palindrome_three_digit.c) | Palindrome check for a three digit number |
| 54 | [054_armstrong_three_digit.c](02_conditions/054_armstrong_three_digit.c) | Armstrong check for a three digit number |
| 55 | [055_ticket_price_by_age.c](02_conditions/055_ticket_price_by_age.c) | Ticket price depending on age |
| 56 | [056_largest_of_four_nested_if.c](02_conditions/056_largest_of_four_nested_if.c) | Largest of four numbers using nested if |
| 57 | [057_sign_of_product.c](02_conditions/057_sign_of_product.c) | Sign of a product without multiplying |
| 58 | [058_century_of_year.c](02_conditions/058_century_of_year.c) | Century of a given year |
| 59 | [059_quadrant_of_point.c](02_conditions/059_quadrant_of_point.c) | Quadrant of a point |
| 60 | [060_time_based_greeting.c](02_conditions/060_time_based_greeting.c) | Greeting from the hour of the day |

### 03_loops_and_numbers - Loops and number logic

| # | Program | Description |
|---|---------|-------------|
| 61 | [061_sum_of_first_n.c](03_loops_and_numbers/061_sum_of_first_n.c) | Sum of the first N natural numbers |
| 62 | [062_factorial.c](03_loops_and_numbers/062_factorial.c) | Factorial of a number |
| 63 | [063_multiplication_table.c](03_loops_and_numbers/063_multiplication_table.c) | Multiplication table |
| 64 | [064_count_digits.c](03_loops_and_numbers/064_count_digits.c) | Count digits in a number |
| 65 | [065_sum_of_digits.c](03_loops_and_numbers/065_sum_of_digits.c) | Sum of digits of a number |
| 66 | [066_reverse_number.c](03_loops_and_numbers/066_reverse_number.c) | Reverse a number |
| 67 | [067_palindrome_number.c](03_loops_and_numbers/067_palindrome_number.c) | Palindrome number check |
| 68 | [068_armstrong_numbers.c](03_loops_and_numbers/068_armstrong_numbers.c) | Armstrong numbers up to 10000 |
| 69 | [069_prime_check.c](03_loops_and_numbers/069_prime_check.c) | Check whether a number is prime |
| 70 | [070_primes_in_range.c](03_loops_and_numbers/070_primes_in_range.c) | Prime numbers between 1 and 100 |
| 71 | [071_fibonacci_series.c](03_loops_and_numbers/071_fibonacci_series.c) | First 15 Fibonacci numbers |
| 72 | [072_gcd_of_two_numbers.c](03_loops_and_numbers/072_gcd_of_two_numbers.c) | GCD using the Euclidean algorithm |
| 73 | [073_lcm_of_two_numbers.c](03_loops_and_numbers/073_lcm_of_two_numbers.c) | LCM of two numbers |
| 74 | [074_power_without_pow.c](03_loops_and_numbers/074_power_without_pow.c) | Power of a number using a loop |
| 75 | [075_perfect_numbers.c](03_loops_and_numbers/075_perfect_numbers.c) | Perfect numbers up to 10000 |
| 76 | [076_strong_numbers.c](03_loops_and_numbers/076_strong_numbers.c) | Strong numbers (sum of digit factorials) up to 1000 |
| 77 | [077_sum_of_even_and_odd.c](03_loops_and_numbers/077_sum_of_even_and_odd.c) | Sum of even and odd numbers up to N |
| 78 | [078_factors_of_number.c](03_loops_and_numbers/078_factors_of_number.c) | All factors of a number |
| 79 | [079_binary_to_decimal.c](03_loops_and_numbers/079_binary_to_decimal.c) | Convert binary to decimal |
| 80 | [080_decimal_to_binary.c](03_loops_and_numbers/080_decimal_to_binary.c) | Convert decimal to binary |
| 81 | [081_decimal_to_octal.c](03_loops_and_numbers/081_decimal_to_octal.c) | Convert decimal to octal |
| 82 | [082_decimal_to_hexadecimal.c](03_loops_and_numbers/082_decimal_to_hexadecimal.c) | Convert decimal to hexadecimal |
| 83 | [083_count_set_bits.c](03_loops_and_numbers/083_count_set_bits.c) | Count set bits (1s) in a number |
| 84 | [084_collatz_sequence.c](03_loops_and_numbers/084_collatz_sequence.c) | Sum of prime numbers up to a given number |
| 85 | [085_digital_root.c](03_loops_and_numbers/085_digital_root.c) | Digital root of a number |
| 86 | [086_sum_of_squares.c](03_loops_and_numbers/086_sum_of_squares.c) | Sum of squares of the first N numbers |
| 87 | [087_harmonic_series.c](03_loops_and_numbers/087_harmonic_series.c) | Sum of the harmonic series |
| 88 | [088_series_sum_e_to_x.c](03_loops_and_numbers/088_series_sum_e_to_x.c) | Series e^x = 1 + x + x^2/2! + ... |
| 89 | [089_neon_number.c](03_loops_and_numbers/089_neon_number.c) | Neon numbers up to 10000 |
| 90 | [090_automorphic_numbers.c](03_loops_and_numbers/090_automorphic_numbers.c) | Automorphic numbers up to 1000 |

### 04_patterns - Star, number and alphabet patterns

| # | Program | Description |
|---|---------|-------------|
| 91 | [091_right_triangle_stars.c](04_patterns/091_right_triangle_stars.c) | Right angled triangle of stars |
| 92 | [092_inverted_right_triangle.c](04_patterns/092_inverted_right_triangle.c) | Inverted right angled triangle |
| 93 | [093_star_pyramid.c](04_patterns/093_star_pyramid.c) | Star pyramid |
| 94 | [094_inverted_star_pyramid.c](04_patterns/094_inverted_star_pyramid.c) | Inverted star pyramid |
| 95 | [095_diamond_pattern.c](04_patterns/095_diamond_pattern.c) | Diamond of stars |
| 96 | [096_hollow_square.c](04_patterns/096_hollow_square.c) | Hollow square |
| 97 | [097_solid_square.c](04_patterns/097_solid_square.c) | Solid square |
| 98 | [098_hollow_pyramid.c](04_patterns/098_hollow_pyramid.c) | Hollow pyramid |
| 99 | [099_number_triangle.c](04_patterns/099_number_triangle.c) | Triangle of increasing numbers |
| 100 | [100_repeated_number_triangle.c](04_patterns/100_repeated_number_triangle.c) | Triangle where row i repeats the number i |
| 101 | [101_floyds_triangle.c](04_patterns/101_floyds_triangle.c) | Floyd's triangle |
| 102 | [102_pascals_triangle.c](04_patterns/102_pascals_triangle.c) | Pascal's triangle |
| 103 | [103_alphabet_triangle.c](04_patterns/103_alphabet_triangle.c) | Triangle of alphabets |
| 104 | [104_alphabet_pyramid.c](04_patterns/104_alphabet_pyramid.c) | Pyramid of alphabets |
| 105 | [105_reverse_number_triangle.c](04_patterns/105_reverse_number_triangle.c) | Inverted triangle of numbers |
| 106 | [106_number_pyramid.c](04_patterns/106_number_pyramid.c) | Number pyramid (1 2 3 2 1) |
| 107 | [107_hollow_diamond.c](04_patterns/107_hollow_diamond.c) | Hollow diamond |
| 108 | [108_butterfly_pattern.c](04_patterns/108_butterfly_pattern.c) | Butterfly pattern |
| 109 | [109_hourglass_pattern.c](04_patterns/109_hourglass_pattern.c) | Hourglass of stars |
| 110 | [110_checkerboard_pattern.c](04_patterns/110_checkerboard_pattern.c) | Checkerboard |
| 111 | [111_binary_triangle.c](04_patterns/111_binary_triangle.c) | Triangle of alternating 1 and 0 |
| 112 | [112_half_diamond.c](04_patterns/112_half_diamond.c) | Half diamond (arrow head) |
| 113 | [113_right_aligned_triangle.c](04_patterns/113_right_aligned_triangle.c) | Right aligned triangle |
| 114 | [114_x_pattern.c](04_patterns/114_x_pattern.c) | X pattern |
| 115 | [115_plus_pattern.c](04_patterns/115_plus_pattern.c) | Plus pattern |
| 116 | [116_number_diamond.c](04_patterns/116_number_diamond.c) | Diamond made of numbers |
| 117 | [117_inverted_number_pyramid.c](04_patterns/117_inverted_number_pyramid.c) | Inverted number pyramid |
| 118 | [118_zigzag_numbers.c](04_patterns/118_zigzag_numbers.c) | Zigzag rows of numbers |
| 119 | [119_hollow_right_triangle.c](04_patterns/119_hollow_right_triangle.c) | Hollow right angled triangle |
| 120 | [120_number_hourglass.c](04_patterns/120_number_hourglass.c) | Hourglass of numbers |

### 05_arrays_and_strings - Arrays, matrices and strings

| # | Program | Description |
|---|---------|-------------|
| 121 | [121_array_sum_and_average.c](05_arrays_and_strings/121_array_sum_and_average.c) | Sum and average of array elements |
| 122 | [122_largest_and_smallest.c](05_arrays_and_strings/122_largest_and_smallest.c) | Largest and smallest element of an array |
| 123 | [123_reverse_array.c](05_arrays_and_strings/123_reverse_array.c) | Reverse an array |
| 124 | [124_second_largest.c](05_arrays_and_strings/124_second_largest.c) | Second largest element |
| 125 | [125_count_even_odd_in_array.c](05_arrays_and_strings/125_count_even_odd_in_array.c) | Count even and odd elements |
| 126 | [126_linear_search.c](05_arrays_and_strings/126_linear_search.c) | Linear search |
| 127 | [127_binary_search.c](05_arrays_and_strings/127_binary_search.c) | Binary search on a sorted array |
| 128 | [128_remove_duplicates.c](05_arrays_and_strings/128_remove_duplicates.c) | Remove duplicate elements |
| 129 | [129_merge_sorted_arrays.c](05_arrays_and_strings/129_merge_sorted_arrays.c) | Merge two sorted arrays |
| 130 | [130_frequency_of_elements.c](05_arrays_and_strings/130_frequency_of_elements.c) | Frequency of each element |
| 131 | [131_rotate_array_left.c](05_arrays_and_strings/131_rotate_array_left.c) | Rotate an array to the left by k |
| 132 | [132_matrix_addition.c](05_arrays_and_strings/132_matrix_addition.c) | Add two matrices |
| 133 | [133_matrix_multiplication.c](05_arrays_and_strings/133_matrix_multiplication.c) | Multiply two matrices |
| 134 | [134_matrix_transpose.c](05_arrays_and_strings/134_matrix_transpose.c) | Transpose of a matrix |
| 135 | [135_matrix_diagonal_sum.c](05_arrays_and_strings/135_matrix_diagonal_sum.c) | Sum of the diagonals of a square matrix |
| 136 | [136_string_length_manual.c](05_arrays_and_strings/136_string_length_manual.c) | Length of a string without strlen |
| 137 | [137_reverse_string.c](05_arrays_and_strings/137_reverse_string.c) | Reverse a string |
| 138 | [138_palindrome_string.c](05_arrays_and_strings/138_palindrome_string.c) | Palindrome string check |
| 139 | [139_count_vowels_consonants.c](05_arrays_and_strings/139_count_vowels_consonants.c) | Count vowels and consonants |
| 140 | [140_lowercase_to_uppercase.c](05_arrays_and_strings/140_lowercase_to_uppercase.c) | Convert a string to uppercase manually |
| 141 | [141_concatenate_strings.c](05_arrays_and_strings/141_concatenate_strings.c) | Concatenate two strings manually |
| 142 | [142_compare_strings.c](05_arrays_and_strings/142_compare_strings.c) | Compare two strings manually |
| 143 | [143_word_count.c](05_arrays_and_strings/143_word_count.c) | Count the words in a sentence |
| 144 | [144_character_frequency.c](05_arrays_and_strings/144_character_frequency.c) | Frequency of each character in a string |
| 145 | [145_remove_spaces.c](05_arrays_and_strings/145_remove_spaces.c) | Remove all spaces from a string |
| 146 | [146_anagram_check.c](05_arrays_and_strings/146_anagram_check.c) | Check whether two strings are anagrams |
| 147 | [147_toggle_case.c](05_arrays_and_strings/147_toggle_case.c) | Toggle the case of every letter |
| 148 | [148_longest_word.c](05_arrays_and_strings/148_longest_word.c) | Find the longest word in a sentence |
| 149 | [149_copy_string.c](05_arrays_and_strings/149_copy_string.c) | Copy one string into another manually |
| 150 | [150_check_array_sorted.c](05_arrays_and_strings/150_check_array_sorted.c) | Check whether an array is sorted |

### 06_functions_recursion_sorting - Functions, recursion, sorting, pointers, structs

| # | Program | Description |
|---|---------|-------------|
| 151 | [151_function_add.c](06_functions_recursion_sorting/151_function_add.c) | Function to add two numbers |
| 152 | [152_function_is_prime.c](06_functions_recursion_sorting/152_function_is_prime.c) | Prime check using a function |
| 153 | [153_factorial_recursion.c](06_functions_recursion_sorting/153_factorial_recursion.c) | Factorial using recursion |
| 154 | [154_fibonacci_recursion.c](06_functions_recursion_sorting/154_fibonacci_recursion.c) | Fibonacci using recursion |
| 155 | [155_sum_of_natural_recursion.c](06_functions_recursion_sorting/155_sum_of_natural_recursion.c) | Sum of N numbers using recursion |
| 156 | [156_power_recursion.c](06_functions_recursion_sorting/156_power_recursion.c) | Power using recursion |
| 157 | [157_gcd_recursion.c](06_functions_recursion_sorting/157_gcd_recursion.c) | GCD using recursion |
| 158 | [158_reverse_number_recursion.c](06_functions_recursion_sorting/158_reverse_number_recursion.c) | Reverse a number using recursion |
| 159 | [159_sum_of_digits_recursion.c](06_functions_recursion_sorting/159_sum_of_digits_recursion.c) | Sum of digits using recursion |
| 160 | [160_reverse_string_recursion.c](06_functions_recursion_sorting/160_reverse_string_recursion.c) | Reverse a string using recursion |
| 161 | [161_palindrome_recursion.c](06_functions_recursion_sorting/161_palindrome_recursion.c) | Palindrome check using recursion |
| 162 | [162_decimal_to_binary_recursion.c](06_functions_recursion_sorting/162_decimal_to_binary_recursion.c) | Decimal to binary using recursion |
| 163 | [163_tower_of_hanoi.c](06_functions_recursion_sorting/163_tower_of_hanoi.c) | Print 5 to 1 using indirect recursion |
| 164 | [164_bubble_sort.c](06_functions_recursion_sorting/164_bubble_sort.c) | Sort an array in ascending order |
| 165 | [165_selection_sort.c](06_functions_recursion_sorting/165_selection_sort.c) | Sort an array in descending order |
| 166 | [166_insertion_sort.c](06_functions_recursion_sorting/166_insertion_sort.c) | Check whether a number is Armstrong |
| 167 | [167_merge_sort.c](06_functions_recursion_sorting/167_merge_sort.c) | Swap two numbers without a third variable |
| 168 | [168_quick_sort.c](06_functions_recursion_sorting/168_quick_sort.c) | Find the employee with the highest salary |
| 169 | [169_swap_using_pointers.c](06_functions_recursion_sorting/169_swap_using_pointers.c) | Swap two numbers using pointers |
| 170 | [170_pass_array_to_function.c](06_functions_recursion_sorting/170_pass_array_to_function.c) | Check vowels and consonants using switch |
| 171 | [171_pointer_basics.c](06_functions_recursion_sorting/171_pointer_basics.c) | Pointer basics: address and value |
| 172 | [172_pointer_array_traversal.c](06_functions_recursion_sorting/172_pointer_array_traversal.c) | Traverse an array using a pointer |
| 173 | [173_structure_student.c](06_functions_recursion_sorting/173_structure_student.c) | Structure holding student details |
| 174 | [174_structure_array_topper.c](06_functions_recursion_sorting/174_structure_array_topper.c) | Find the topper from an array of structures |
| 175 | [175_union_demo.c](06_functions_recursion_sorting/175_union_demo.c) | Union shares memory between members |
| 176 | [176_dynamic_memory_malloc.c](06_functions_recursion_sorting/176_dynamic_memory_malloc.c) | Dynamic memory with malloc and free |
| 177 | [177_enum_days.c](06_functions_recursion_sorting/177_enum_days.c) | Enumeration of weekdays |
| 178 | [178_static_variable_counter.c](06_functions_recursion_sorting/178_static_variable_counter.c) | Static variable keeps its value between calls |
| 179 | [179_macros_demo.c](06_functions_recursion_sorting/179_macros_demo.c) | Macros with parameters |
| 180 | [180_function_pointer_calculator.c](06_functions_recursion_sorting/180_function_pointer_calculator.c) | Calculator using function pointers |
