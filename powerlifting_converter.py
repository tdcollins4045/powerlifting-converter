def pounds_to_kilograms(pounds):
    return pounds * 0.45359237

def kilograms_to_pounds(kilograms):
    return kilograms / 0.45359237

print("Powerlifting Weight Converter")
print("1. Convert pounds to kilograms")
print("2. Convert kilograms to pounds")

choice = input("Choose 1 or 2: ")

if choice == "1":
    pounds = float(input("Enter weight in pounds:"))
    kilograms = pounds_to_kilograms(pounds)
    print(f"{pounds} lb is {kilograms:.2f} kg")
elif choice == "2":
    kilograms = float(input("Enter weight in kilograms:"))
    pounds = kilograms_to_pounds(kilograms)
    print(f"{kilograms} kg is {pounds:.2f} lb")
else:
    print("Invalid choice. Please run the program again and choose either 1 or 2.")