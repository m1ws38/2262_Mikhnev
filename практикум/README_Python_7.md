# Практикум python 7

## Задание 1

```python
n = int(input())
a = list(map(int, input().split()))

count = 0
max_count = 0

for t in a:
    if t > 0:
        count += 1
        max_count = max(max_count, count)
    else:
        count = 0

print(max_count)
```

## Задание 2

```python
n, m = map(int, input().split())
a = list(range(1, n + 1))

for i in range(m):
    x, y = map(int, input().split())
    a[x - 1], a[y - 1] = a[y - 1], a[x - 1]

print(*a)
```

## Задание 3

```python
n, m = map(int, input().split())
path = list(map(int, input().split()))

a = [[0] * n for i in range(n)]

for i in range(m - 1):
    x = path[i] - 1
    y = path[i + 1] - 1
    a[x][y] = 1
    a[y][x] = 1

for row in a:
    print(*row)
```

## Задание 4

```python
n = int(input())
v = list(map(int, input().split()))

min_v = min(v)
ans = 0

for x in v:
    if x == min_v:
        break
    ans += x - min_v

print(ans)
```

## Задание 5

```python
t = int(input())

for _ in range(t):
    n, m = map(int, input().split())

    if n % 2 == 0 or m % 2 == 0 or n == 1 or m == 1:
        print(1)
        continue

    if n > m:
        n, m = m, n

    s = n * m // 2
    ans = 3

    for i in range(n // 2 + 1, n):
        if s % i == 0 or (s + 1) % i == 0:
            ans = 2
            break

    print(ans)
```
