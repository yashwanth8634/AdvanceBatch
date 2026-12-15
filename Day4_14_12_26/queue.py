n=15
q = [0]*n

st=-1

end=-1
def enqueue(val):
    global st,end
    if(end == n-1):
        print("Queue is Full")
        return;
    elif(st==-1):
        st=0
    end+=1
    q[end]=val

def dequeue():

    global st,end

    if(st==end):
        print("Queue is Empty")
    else:
        st+=1

def display():
    global st,end

    if(st==end):
        print("Queue is Empty")
    else:
        for i in range(st,end+1):
            print(q[i],end=" ")

def remove(val):
    global st,end

    ind=0
    for i in range(st,end+1):
        if(q[i]==val):
            ind=i
            break
    temp=q[ind]
    i=ind
    while(i>0):
        q[i]=q[i-1]
        i-=1
    q[0]=temp
    dequeue()

def front():
    global st,end

    return q[st]

def rear():
    global st,end

    return q[end]

np = int(input())
for i in range(np):
    a=input()
    if(a[0] in '14'):
        x,y=map(int,a.split())
        if(x==1):
            enqueue(y)
        else:
            remove(y)
    else:
        if(int(a[0])==2):
            dequeue()
        elif(int(a[0])==3):
            display()
        elif(int(a[0])==5):
            print(rear())
        elif(int(a[0])==6):
            print(front())
        



    


