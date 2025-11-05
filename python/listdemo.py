lst=[]
lst.append(9)
lst.append('A')
lst.append(2.4)
lst.append(40)
lst.append(50)

lst2=[10,20,30,40,50]
print('list 2 is :',lst2)
print('lst value:',lst2[-1])
print('value',lst2[0:-2])
lst2.append(100)
print(lst2)
print('after append',lst2)
print(lst2.remove(10))

print('after remove',lst2)
print(lst2.insert(2,22))

print('after insert',lst2)
print(lst2.reverse())

print('after reverse',lst2)
print(lst2.pop())

print('after method ',lst2)
print('------------------------------tuple example-----------------')
tup=(11,22,33,44,55)
print('tuple is:',tup)
print(tup.count(10))
print(tup.index(44))