import matplotlib.pyplot as plt

Y = [40, 20, 10, 30]

labels=["Eating out","Shopping","Groceries","Housing"]

explode=[0.1, 0, 0, 0]

plt.pie(Y, labels=labels, explode=explode)

plt.show()
