import itertools
import random

deck = list(itertools.product(range(1,14),['Spade','Heart','Diamond','Club']))
random.shuffle(deck)

print("Shuffled Deck:")
for card in deck:
    print(f'{card[0]} of {card[1]}')
