n = int (input())
a = list (map(int, input().split()))

dp = [1] * n

for i in range(n-1, -1, 0):
    for j in range(i+1,n):
        if a[j] > a[i]:
            dp[i] = max(dp[i],dp[j]+1)

print(max(dp))