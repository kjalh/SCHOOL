def calculate(radius):
    area = 3.14*radius**2
    return area

c_area = calculate(5.0)

print(calculate(5.0))
print("c_area = ", calculate(5.0))
print("c_area = ", c_area)

print(calculate(10.0))
area_sum = calculate(5.0) + calculate(10.0)
print("area_sum = ", area_sum)
