def get_input():
    return 2,3

x, y = get_input()
print("x = ", x, ",", "y = ", y)

def calculate(radius):
    area = 3.14 * radius**2
    perimeter = 2.0 * 3.14 * radius
    return area, perimeter

x, y = calculate(3)
print("x = ", x, ",", "y = ", y)
