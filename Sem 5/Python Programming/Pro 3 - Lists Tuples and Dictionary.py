# Pro 3: Lists, Tuples and Dictionary
numbers = [int(x) for x in input("Enter numbers separated by spaces: ").split()]
print("List:", numbers)
print("Sorted:", sorted(numbers))
print("Tuple:", tuple(numbers))
frequency = {}
for number in numbers:
    frequency[number] = frequency.get(number, 0) + 1
print("Frequency:", frequency)
