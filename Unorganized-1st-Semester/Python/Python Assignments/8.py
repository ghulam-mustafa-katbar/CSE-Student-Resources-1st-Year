decimal_num = int(input("Enter a decimal number: "))

binary_num = bin(decimal_num)
octal_num = oct(decimal_num)
hexadecimal_num = hex(decimal_num)

print("The decimal number", decimal_num, "in binary is:", binary_num)
print("The decimal number", decimal_num, "in octal is:", octal_num)
print("The decimal number", decimal_num, "in hexadecimal is:", hexadecimal_num)
