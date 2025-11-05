def create():
    lst=[]
    while True:
        lst.append(int(input('enter value')))
        ct=int(input('do you want to continue press 1 to stop press 2'))
        if ct!=1:
            break
        return lst
    
def display(lst):
    for i in lst:
        print(i)

def searchdata(lst,search):
    b=False
    for i in lst:
        if search==i:
            b=True
            break
        return b

def sortdata(lst,val):
    lst.sort()
    print('lst is sorted')
    
def deletedata(lst,delval):
    b=False
    for i in lst:
        if delval==i:
            b=True
            lst.remove(delval)
            break
        return b

    

while True:
        print("\nMenu:\n1.create\n2.display\n3. Search\n4sort\n5.delete\n")
        ch=int(input('enter your choice'))
        if ch == 1:
            lst = create()

        elif ch == 2:
            display(lst)

        elif ch == 3:
            s = int(input("Enter value to search: "))
            b=searchdata(lst, search)
            if b:
                print(" found in list.")
            else:
                print("not found in list.")

        elif ch == 4:
            sortdata(lst)
            print('sorted list in main is',lst)


        elif ch == 5:
            print('enter new value and location to insert element')
            newval=int(input('enter value '))
            loc=int(input('enter location'))
            insertdata(lst,loc,newval)
            
        elif ch == 6:
            delval=int(input('enter value to delete from list'))
            deletedata(lst,delval)

        else:
            print("Invalid choice.")
        ct = input("Do you want to continue? Press 1 for Yes, any other key for No: ")
        if ct != 1:
            break

    