def sum_of_natural_numbers(n):
    if n <= 1:
        return n
    else:
        return n + sum_of_natural_numbers(n - 1)

num = 10

if num < 0:
    print("Enter a positive number")
else:
    print("The sum of natural numbers up to", num, "is", sum_of_natural_numbers(num))
