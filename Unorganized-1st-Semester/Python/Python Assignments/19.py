def decimal_to_binary(n):
    if n > 1:
        decimal_to_binary(n // 2)
    print(n % 2, end='')

decimal_number = 10
decimal_to_binary(decimal_number)
