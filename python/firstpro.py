# # Odd number check
# num = int(input("Enter a number: "))

# if num % 2 != 0:
#     print(num, "is an Odd number")
# else:
#     print(num, "is not an Odd number")


text = input("Enter a word: ")

if text == text[::-1]:
    print(text, "is a Palindrome word")
else:
    print(text, "is not a Palindrome word")
