password = input("Enter a password: ")
has_space = False

for ch in password:
    if ch == " ":
        has_space = True
        break                           

if has_space:
    print("Warning: spaces are not allowed in passwords.")
else:
    print("Password accepted. No spaces found.")