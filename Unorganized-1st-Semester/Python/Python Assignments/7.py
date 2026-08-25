def find_numbers_divisible(numbers, divisor):
    return [num for num in numbers if num % divisor == 0]

numbers_list = [10, 20, 33, 40, 55, 60]
divisor_number = 10

result = find_numbers_divisible(numbers_list, divisor_number)
print(f"Numbers divisible by {divisor_number}: {result}")
