# Pro 2: Frequent Itemsets using Apriori-style counting
transactions = [
    {"milk", "bread", "butter"},
    {"bread", "butter"},
    {"milk", "bread"},
    {"milk", "butter"},
]
min_support = 2
items = sorted(set().union(*transactions))
print("Frequent 1-itemsets:")
for item in items:
    count = sum(item in t for t in transactions)
    if count >= min_support:
        print({item}, "support:", count)
print("Frequent 2-itemsets:")
for i in range(len(items)):
    for j in range(i + 1, len(items)):
        pair = {items[i], items[j]}
        count = sum(pair.issubset(t) for t in transactions)
        if count >= min_support:
            print(pair, "support:", count)
