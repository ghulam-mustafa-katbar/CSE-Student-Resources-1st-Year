# Define two sets
set1 = {1, 2, 3, 4, 5}
set2 = {3, 4, 5, 6, 7}

# Union of two sets
print("Union of set1 and set2: ", set1 | set2)

# Intersection of two sets
print("Intersection of set1 and set2: ", set1 & set2)

# Set difference: elements present in set1 but not in set2
print("Elements present in set1 but not in set2: ", set1 - set2)

# Symmetric difference: elements present in either set1 or set2 but not in both
print("Elements present in set1 or set2 but not in both: ", set1 ^ set2)
