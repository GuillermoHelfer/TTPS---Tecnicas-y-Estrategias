import sys

memo = {}

monedas = []

n = int(input())

x = int(input())

for i in range(n):
    monedas.append(int(input()))
    
def min_ignorar_nulo(a,b):
    if a == None:
        return b
    if b == None:
        return a;
    return min(a,b)
    
def calc(n, monedas):
    if n in memo:
        return memo[n]
    if n == 0:
        res = 0
    else:
        res = None
        for moneda in monedas:
            subp = n - moneda
            if subp < 0:
                continue
            res = min_ignorar_nulo(res, calc(subp, monedas) + 1)

    memo[n] = res
    return res

res = calc(x,monedas)

print(res)