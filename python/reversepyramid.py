n=6
st=2*n-1
for i in range(n,0,-1):
    for j in range(1,(n-i)):
        print('  ',end='')
    for k in range(1,st+1):
            print('*',end='')
    print()
    st=st-2