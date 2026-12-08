class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"


class Rectangle:
    def __init__(self, p1, p2):
        self.p1 = p1  
        self.p2 = p2  

    def __str__(self):
        return f"Rectangle({self.p1}, {self.p2})"


r = Rectangle(Point(0, 4), Point(3, 0))
print(r)