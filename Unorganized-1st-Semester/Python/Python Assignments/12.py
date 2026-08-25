def find_factors(number):
    factors = []
    for i in range(1, number + 1):
        if number % i == 0:
            factors.append(i)
    return factors

number = 24
print("Factors of", number, "are:", find_factors(number))
