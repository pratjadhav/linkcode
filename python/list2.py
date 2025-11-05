lst=[]
while True:
    elm=int(input('enter value next value:'))
    lst.append(elm)
    ct=int(input('do you want to add next element press 1'))
    if ct!=1:
        break

print('----------------------------------------------------------------')
for i in range(len(lst)):
    print(lst[i])
print('----------------------------------------------------------------')
for i in lst:
    print(i)

print(lst.sort())
print('after sorting',lst)
