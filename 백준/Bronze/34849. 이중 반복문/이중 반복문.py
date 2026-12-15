N = int(input().strip())

if N * N <= 100_000_000:
    print("Accepted")
else:
    print("Time limit exceeded")