n=6
st=1
for i in range(1,n):
    for j in range(1,(n-1)):
        print('  ',end='')
    for k in range(1,st+1):
            print('*',end='')
    print('')
    st=st+2  #3