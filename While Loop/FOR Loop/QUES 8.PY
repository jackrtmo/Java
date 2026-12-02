while True:
    number = int(input("Enter a strictly positive even number: "))

    if number > 0 and number % 2 == 0:
        print("Thank you,", number, "is valid.")
        break                            
    print("Invalid input. Try again.")