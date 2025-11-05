from summodul import *

while True:
    print('1-add \n2-sub \n3-mul')
    ch=int(input('enter your choice'))
    if ch==1:
        adddata()
    elif ch==2:
        subdata()
    elif ch==3:
        mulidata()
    else:
        print('invalid choice')

    ct=int(input('do you want to continue press 1 to stop press -2'))
    if ct!=1:
        break
print('---------thank you---------')


