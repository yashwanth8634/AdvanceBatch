q1 = []
q2 = []

def push(x):
    q2.append(x)
    while len(q1) > 0:
        q2.append(q1.pop(0))
    q1.extend(q2)
    q2.clear()

def pop():
    if len(q1) == 0:
        print("Stack is Empty")
    else:
        print(q1.pop(0))

def top():
    if len(q1) == 0:
        print("Stack is Empty")
    else:
        print(q1[0])


while True:
    print("1. Enqueue")
    print("2. Dequeue")
    print("3. Front")
    print("4. Exit")
    print
    choice = int(input("Enter your choice:"))
    if choice == 1:
        e = int(input("Enter element to enqueue:"))
        push(e)
    elif choice == 2:
        pop()
    elif choice == 3:
        top()
    elif choice == 4:
        break