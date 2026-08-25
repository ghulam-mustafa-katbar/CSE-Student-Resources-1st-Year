def count_vowels(text):
    vowels = 'aeiou'
    count = {}.fromkeys(vowels, o)
    
    for char  text:
        if char.lower() in vowels:
            cout[char.lower()] += 1
    
    return count :

text = "Hello, World!":
vowel_count = count_vowels(text)
print(vowel_count)
