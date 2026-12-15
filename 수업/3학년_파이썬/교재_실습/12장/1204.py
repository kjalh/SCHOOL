import matplotlib.pyplot as plt

x,y,z=[],[],[]

for i in range(100):
    x.append(i/50.0)
    print("x=",i/50.0)
print("*************************************")

for i in x:
    y.append(i**2)
    print("y=",i**2)
print("*************************************")

for i in x:
    z.append(i**3)
    print("z=",i**3)

plt.plot(x,x,label="linear")
plt.plot(x,y,label="quadratic")
plt.plot(x,z,label="cubic")
plt.legend(loc="upper left")

plt.xlabel("input")
plt.ylabel("output")
plt.title("Function")

plt.show()
