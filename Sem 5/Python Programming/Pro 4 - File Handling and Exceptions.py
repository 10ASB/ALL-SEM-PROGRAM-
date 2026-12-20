# Pro 4: File Handling and Exceptions
try:
    text = input("Enter text to save: ")
    with open("sample.txt", "w") as file:
        file.write(text)
    with open("sample.txt", "r") as file:
        print("File content:", file.read())
except OSError as error:
    print("File error:", error)
