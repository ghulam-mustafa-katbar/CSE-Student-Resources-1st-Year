def even_odd(num):
    if num % 2 == 0:
        return "Even"
    else:
        return "Odd"

# Test the function
number = int(input("Enter a number: "))
result = even_odd(number)
print(f"The number {number} is {result}.")

import math

def area_of_circle(radius):
    return math.pi * radius**2

# Test the function
radius = float(input("Enter the radius of the circle: "))
area = area_of_circle(radius)
print(f"The area of the circle with radius {radius} is {area:.2f}.")

def area_of_triangle(base, height):
    return 0.5 * base * height

# Test the function
base = float(input("Enter the length of the base of the triangle: "))
height = float(input("Enter the height of the triangle: "))
area = area_of_triangle(base, height)
print(f"The area of the triangle with base {base} and height {height} is {area:.2f}.")

def area_of_rectangle(length, width):
    return length * width

# Test the function
length = float(input("Enter the length of the rectangle: "))
width = float(input("Enter the width of the rectangle: "))
area = area_of_rectangle(length, width)
print(f"The area of the rectangle with length {length} and width {width} is {area:.2f}.")
