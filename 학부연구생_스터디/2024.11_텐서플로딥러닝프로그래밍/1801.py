import tensorflow as tf
import numpy as np
import matplotlib.pyplot as plt

#1
X = np.array([[0, 0],
              [0, 1],
              [1, 0],
              [1, 1]], dtype = np.float32)
y_true = np.array([[0],[0], [0],[1]], dtype = np.float32)   # AND
##y_true = np.array([[0],[1],[1],[1]], dtype = np.float32)  # OR

#2
model = tf.keras.Sequential()
# activation=tf.keras.activations.sigmoid
model.add(tf.keras.layers.Dense(units=1, input_dim=2, activation='sigmoid'))
model.summary()

#3
# model.optimizer.lr: 0.001
##model.compile(optimizer='rmsprop', loss='mse', metrics=['accuracy']) 
opt = tf.keras.optimizers.RMSprop(learning_rate=0.1)
model.compile(optimizer=opt, loss='mse', metrics=['accuracy'])
##model.compile(optimizer=opt, loss='binary_crossentropy', metrics=['accuracy'])

ret = model.fit(X, y_true, epochs=100, batch_size=4, verbose=0) #silent
##print("len(model.layers):", len(model.layers)) # 1
##loss = ret.history['loss']
##plt.plot(loss)
##plt.xlabel('epochs')
##plt.ylabel('loss')
##plt.show()

#4
test_loss, test_acc = model.evaluate(X, y_true, verbose=2)
print("test_loss:", test_loss)
print("test_acc:", test_acc)

y_pred = model.predict(X)
print("y_pred:", y_pred)

y_label = (y_pred> 0.5).astype(int) # Z = np.round(Z)
print("y_label:", y_label)

#5: calculate the decision boundary line, w0*x + w1*y + b = 0
##print(model.get_weights())
w0, w1 = model.layers[0].weights[0].numpy().flatten()
b = model.layers[0].bias.numpy()[0]
print("{:>.2f}*x {:+.2f}*y {:+.2f} = 0".format(w0, w1, b))

fig = plt.gcf()
fig.set_size_inches(6, 6)
plt.gca().set_aspect('equal')

label = y_true.flatten()
##plt.scatter(X[:, 0], X[:,1], c=label, s = 100)
plt.scatter(X[label==0, 0], X[label==0, 1], marker='x', c="blue", s= 100)
plt.scatter(X[label==1, 0], X[label==1, 1], marker='o', c="green",s= 100)
##for x,target in zip(X, y_true):
##        plt.plot(x[0],x[1],'go' if (target == 1.0) else 'bx', markersize= 10)

def clippingLineBox(line, box):
    w0, w1, b = line
    xmin, xmax, ymin, ymax = box
    
    y0 =-(w0*xmin + b)/w1
    y1 =-(w0*xmax + b)/w1

    x0 = -(w1*ymin + b)/w0
    x1 = -(w1*ymax + b)/w0    

    xpoints = []
    ypoints = []
    if ymin <= y0 <= ymax:
        xpoints.append(xmin)
        ypoints.append(y0)
    if ymin <= y1 <= ymax:
        xpoints.append(xmax)
        ypoints.append(y1)
        
    if xmin <= x0 <= xmax:
        xpoints.append(x0)
        ypoints.append(ymin)
    if xmin <= x1 <= xmax:
        xpoints.append(x1)
        ypoints.append(ymax)
    return xpoints, ypoints
           
# clip the line against a box, and draw
xpoints, ypoints = clippingLineBox(line=(w0, w1, b), box=(0, 1, 0, 1))
plt.plot(xpoints, ypoints, color='red')
plt.show()


＃이 코드로 해야 오류 안 뜨고 ｏｒ까지 나옴 
import tensorflow as tf
import numpy as np
import matplotlib.pyplot as plt

def train_and_plot(X, y_true, title):
    # 모델 정의
    model = tf.keras.Sequential()
    model.add(tf.keras.layers.Input(shape=(2,)))
    model.add(tf.keras.layers.Dense(units=1, activation='sigmoid'))
    model.summary()

    # 모델 컴파일 및 학습
    opt = tf.keras.optimizers.RMSprop(learning_rate=0.1)
    model.compile(optimizer=opt, loss='mse', metrics=['accuracy'])
    model.fit(X, y_true, epochs=100, batch_size=4, verbose=0)  # silent

    # 모델 평가
    test_loss, test_acc = model.evaluate(X, y_true, verbose=2)
    print(f"{title} - test_loss:", test_loss)
    print(f"{title} - test_acc:", test_acc)

    y_pred = model.predict(X)
    print(f"{title} - y_pred:", y_pred)

    y_label = (y_pred > 0.5).astype(int)
    print(f"{title} - y_label:", y_label)

    # 결정 경계선 계산
    w0, w1 = model.layers[0].weights[0].numpy().flatten()
    b = model.layers[0].bias.numpy()[0]
    print(f"{title} - Decision boundary: {w0:.2f}*x {w1:+.2f}*y {b:+.2f} = 0")

    fig = plt.gcf()
    fig.set_size_inches(6, 6)
    plt.gca().set_aspect('equal')

    label = y_true.flatten()
    plt.scatter(X[label == 0, 0], X[label == 0, 1], marker='x', c="blue", s=100)
    plt.scatter(X[label == 1, 0], X[label == 1, 1], marker='o', c="green", s=100)

    def clippingLineBox(line, box):
        w0, w1, b = line
        xmin, xmax, ymin, ymax = box

        y0 = -(w0 * xmin + b) / w1
        y1 = -(w0 * xmax + b) / w1

        x0 = -(w1 * ymin + b) / w0
        x1 = -(w1 * ymax + b) / w0    

        xpoints = []
        ypoints = []
        if ymin <= y0 <= ymax:
            xpoints.append(xmin)
            ypoints.append(y0)
        if ymin <= y1 <= ymax:
            xpoints.append(xmax)
            ypoints.append(y1)

        if xmin <= x0 <= xmax:
            xpoints.append(x0)
            ypoints.append(ymin)
        if xmin <= x1 <= xmax:
            xpoints.append(x1)
            ypoints.append(ymax)
        return xpoints, ypoints

    # 결정 경계선을 박스에 맞춰 그리기
    xpoints, ypoints = clippingLineBox(line=(w0, w1, b), box=(0, 1, 0, 1))
    plt.plot(xpoints, ypoints, color='red')
    plt.title(title)
    plt.show()

# 데이터 정의
X = np.array([[0, 0],
              [0, 1],
              [1, 0],
              [1, 1]], dtype=np.float32)

# AND 연산
y_true_and = np.array([[0], [0], [0], [1]], dtype=np.float32)
train_and_plot(X, y_true_and, "AND Operation")

# OR 연산
y_true_or = np.array([[0], [1], [1], [1]], dtype=np.float32)
train_and_plot(X, y_true_or, "OR Operation")
