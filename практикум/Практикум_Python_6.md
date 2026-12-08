# Практикум Python 6

## Задание 1

```python
n = int(input())
heights = list(map(int, input().split()))

for i in range(n):
    if heights[i] >= 270:
        print("Crash", i + 1)
        break
else:
    print("No crash")
```

## Задание 2

```python
n = int(input())
names = [input() for _ in range(n)]
answer = []

for i in range(1, n - 1):
    if names[i - 1] == names[i + 1]:
        answer.append(i + 1)

if answer:
    print(*answer)
else:
    print(-1)
```

## Задание 3

```python
n = int(input())
a = list(map(int, input().split()))

maximum = -10**9
count = 0
answer = []

for x in a:
    if x > maximum:
        maximum = x
        count = 1
    elif x == maximum:
        count += 1

    answer.append(str(maximum))
    answer.append(str(count))

print(" ".join(answer))
```

## Задание 4

```python
n = int(input())
a = list(map(int, input().split()))

path = []
room = 1

while room != 0:
    path.append(room)
    room = a[room - 1]

print(*(path + path[-2::-1]))
```

## Задание 5

```python
board = [input() for _ in range(8)]

def count_moves(pawn, enemy, step, start):
    moves = 0

    for row in range(1, 7):
        for col in range(8):
            if board[row][col] != pawn:
                continue

            next_row = row + step

            if board[next_row][col] == ".":
                moves += 1
                if row == start and board[row + 2 * step][col] == ".":
                    moves += 1

            if col > 0 and board[next_row][col - 1] == enemy:
                moves += 1
            if col < 7 and board[next_row][col + 1] == enemy:
                moves += 1

    return moves

print(count_moves("w", "b", -1, 6), count_moves("b", "w", 1, 1))
```
