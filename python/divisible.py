# Function to check divisibility
def divisible(num):
	if num % 3 == 0 and num % 5 == 0:
		return "Number is divisible by both 3 and 5"
	elif num % 3 == 0:
		return "Number is divisible by 3 only"
	elif num % 5 == 0:
		return "Number is divisible by 5 only"
	else:
		return "Number is not divisible by 3 or 5"

# Example usage
number = int(input("Enter any number: "))
result = divisible(number)
print(result)
