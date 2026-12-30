def calculate_average(numbers):
    if len(numbers) == 0:
        return 0

    total = 0

    for number in numbers:
        total += number

    average = total / len(numbers)
    return average


def main():
    scores = [70, 80, 90, 100]
    result = calculate_average(scores)

    print("Scores:", scores)
    print("Average:", result)


if __name__ == "__main__":
    main()
    