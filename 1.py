def is_prime(num):
    if num < 2:
        return False
    for i in range(2, int(num ** 0.5) + 1):
        if num % i == 0:
            return False
    return True

def get_primes(n):
    primes = []

    num = 2
    while(len(primes) < n):
        if is_prime(num):
            primes.append(num)
        num += 1
    return primes

print(get_primes(100))

# def sumOfDigits(num):

#     result = 0

#     while num >0:
#         result += num % 10
#         num //= 10
    
#     return result

# print(sumOfDigits(12345))