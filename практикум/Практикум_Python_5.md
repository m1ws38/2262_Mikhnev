# Практикум Python 5

## Задание 1

```python
n, m = map(int, input().split())
a = list(map(float, input().split()))

for _ in range(m):
    b = [(2 * a[0] + a[1]) / 3]

    for i in range(1, n - 1):
        b.append((a[i - 1] + a[i] + a[i + 1]) / 3)

    b.append((a[-2] + 2 * a[-1]) / 3)
    a = b

print(*a)
```

## Задание 2

```python
n = int(input())
a = list(map(int, input().split()))

a.sort(key=lambda x: 2 * abs(x) + (x > 0))

print(*a)
```

## Задание 3

```python
word = input()
n = int(input())
d = {}

for _ in range(n):
    key = input()
    d[key] = input()

for i in range(1, len(word)):
    left = word[:i]
    right = word[i:]

    if left in d and right in d:
        print(d[left] + d[right])
        break
```

## Задание 4

```python
n, m = map(int, input().split())
a = [list(map(int, input().split())) for _ in range(n)]

for row in zip(*a):
    print(*row)
```

## Задание 5

```python
w, h, s = map(int, input().split())
n = int(input())
a = [tuple(map(float, input().split())) for _ in range(n)]

def key(point):
    x, y = point
    strip = x // s
    return strip, -y if strip % 2 else y, x

a.sort(key=key)

length = 0
for i in range(1, n):
    x1, y1 = a[i - 1]
    x2, y2 = a[i]
    length += ((x2 - x1) ** 2 + (y2 - y1) ** 2) ** 0.5

print(length)
```
