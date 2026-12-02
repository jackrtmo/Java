total = 0

for num in range(1, 51):
    if num % 3 == 0 and num % 4 == 0:   
        continue                        
    total += num

print("Cumulative sum of non-skipped numbers:", total)   