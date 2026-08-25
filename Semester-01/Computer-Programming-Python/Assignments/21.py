# Original matrix
matrix = [[1, 2, 3],
          [4, 5, 6],
          [7, 8, 9]]

# Transpose of the matrix
transpose = [[matrix[j][i] for j in range(len(matrix))] for i in range(len(matrix[0]))]

# Output the transposed matrix
for row in transpose:
    print(row)
