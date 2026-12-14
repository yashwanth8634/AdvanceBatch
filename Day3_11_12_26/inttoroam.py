d={1000:'M',500:'D',400:'CD',100:'C',90:'XC',50:'L',40:'XL',10:'X',9:'IX',5:'V',1:'I'}
n=3549
ans=''
for i,j in d.items():
    while(n>=i):
        m=n//i
        ans+=m*j
        n=n%i
print(ans)
