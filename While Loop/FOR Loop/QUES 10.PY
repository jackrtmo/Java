balance = 0.0

while True:
    print("\n===== ATM MENU =====")
    print("1. Deposit")
    print("2. Withdraw")
    print("3. Exit")
    choice = input("Choose an option: ")

    if choice not in ("1", "2", "3"):
        print("Invalid choice. Please select 1, 2 or 3.")
        continue                         # restart the menu immediately

    if choice == "3":
        print("Thank you for using the ATM. Goodbye!")
        break                            

    amount = float(input("Enter amount: "))

    if choice == "1":
        if amount <= 0:
            print("Deposit must be positive.")
            continue
        balance += amount
        print(f"Deposited {amount:.2f}. New balance: {balance:.2f}")

    elif choice == "2":
        if amount <= 0:
            print("Withdrawal must be positive.")
            continue
        if amount > balance:
            print("Insufficient funds.")
            continue
        balance -= amount
        print(f"Withdrew {amount:.2f}. New balance: {balance:.2f}")