s1='stops'
s2='potss'

def isanagram(s1,s2):
        for i in s1:
            if(s1.count(i) != s2.count(i)):
                return False
        return True

def isana(s1,s2):
    d1={}
    for i in s1:
        if(i in d1):
            d1[i]+=1
        else:
            d1[i]=1
    for i in s2:
        if(i in d1):
            d1[i]-=1
        else:
            d1[i]=0
    for i in d1:
        if(d1[i] !=0):
            return False
    return True
    
     


print(isana(s1,s2))