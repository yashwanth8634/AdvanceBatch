q=[]
start=-1
end=-1

def push(val):
    q.append(val)
    s = len(q)-1
    for i in range(0,s):
        q.append(q.pop(0))

def pop():
    q.pop(0)

def display():
    print(q)

np = int(input())
for i in range(np):
    a=input()
    if(a[0] in '1'):
        x,y=map(int,a.split())
        if(x==1):
            push(y)
        
    if(int(a[0])==2):
        pop()
    elif(int(a[0])==3):
        display()
    