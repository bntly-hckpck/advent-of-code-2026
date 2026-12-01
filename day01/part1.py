with open("day1.txt", "r") as file:
    numbers = file.read().splitlines()

frequencies = {}
pairs = []

for number in numbers:
    number = int(number)
    if number in frequencies:
        frequencies[number] += 1
    else:
        frequencies[number] = 1

for id, frequency in frequencies.items():
    pairs.append((frequency, id))

sortedNumbers = sorted(pairs, reverse=True)
threeMostFrequent = sortedNumbers[:3]
product = 1

for frequency, id in threeMostFrequent:
    product *= id

print("3 most frequent IDs:", threeMostFrequent)
print("product:", product)
