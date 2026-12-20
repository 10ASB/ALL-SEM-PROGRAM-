# Pro 2: Functions and Strings
def analyze_text(text):
    print("Length:", len(text))
    print("Uppercase:", text.upper())
    print("Lowercase:", text.lower())
    print("Reversed:", text[::-1])

value = input("Enter a string: ")
analyze_text(value)
