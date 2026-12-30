def add_numbers(a, b):
    print("Calculating sum...")
    result = a + b
    print("First number:", a)
    print("Second number:", b)
    print("Result:", result)
    return result


def main():
    x = 15
    y = 25
    total = add_numbers(x, y)
    print("Final sum:", total)


if __name__ == "__main__":
    main()
    