terms = 10

result = list(map(lambda x: 2 ** x, range(terms)))

print("The first", terms, "powers of 2 are:")
for i in range(terms):
    print("2 raised to the power of", i, "is", result[i])
