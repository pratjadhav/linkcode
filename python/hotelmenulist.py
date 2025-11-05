lststarter=["crispy corn","veg shangrilla","paneer tikkaz","spring rolls","garlic bread"]
lstprice=[100,200,300,400,500]
order=[]
while True:
    print('welcome to starter menu')
    for i in range(len(lststarter)):
        print((i+1),'  ',lststarter[i],'------------->',lstprice[i])
    ch=int(input('Enter order number'))
    order.append(ch)

    ct=int(input('do you want to order starter again press '))
    if ct!=1:
        break

    print('Your order has been placed successfully')
#calculate bill
total=0
print('Your order has been placed successfully')

for i in order:
    print(i,lststarter[i-1],lstprice[i-1])
    total=total+lstprice[i-1]
print('Your bill is ',total)
print('Thank you for your order!')