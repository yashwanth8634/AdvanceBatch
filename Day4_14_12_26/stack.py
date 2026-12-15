n = 15
top = -1
arr = [0] * n

def push(val):
    global top
    if top == n-1:
        print("Stack is Full")
        return
    top += 1
    arr[top] = val


def pop():
    global top
    if top == -1:
        print("Stack is Empty")
        return
    top -= 1


def seek():
    global top
    if top == -1:
        print("Stack is Empty")
        return -1
    return arr[top]


def topp():
    global top
    return top


def display():
    global top
    if top == -1:
        print("Stack is Empty")
        return
    for i in range(top, -1, -1):
        print(arr[i])


np = int(input())
for i in range(np):
    a=input()
    if(a[0] in '16'):
        x,y=map(int,a.split())
        if(x==1):
            push(y)
    else:
        if(int(a[0])==2):
            pop()
        elif(int(a[0])==3):
            seek()
        elif(int(a[0])==4):
            topp()
        elif(int(a[0])==5):
            display()
        