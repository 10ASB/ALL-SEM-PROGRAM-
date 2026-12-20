# Pro 1: Data Preprocessing - Missing Values and Duplicates
data = [
    {"name": "Asha", "age": 20, "marks": 85},
    {"name": "Ravi", "age": None, "marks": 72},
    {"name": "Asha", "age": 20, "marks": 85},
    {"name": "Meena", "age": 21, "marks": None}
]
print("Original data:", data)
cleaned = []
for row in data:
    if row not in cleaned:
        cleaned.append(row)
ages = [r["age"] for r in cleaned if r["age"] is not None]
marks = [r["marks"] for r in cleaned if r["marks"] is not None]
avg_age = sum(ages) / len(ages)
avg_marks = sum(marks) / len(marks)
for row in cleaned:
    if row["age"] is None:
        row["age"] = avg_age
    if row["marks"] is None:
        row["marks"] = avg_marks
print("Cleaned data:", cleaned)
