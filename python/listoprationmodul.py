# Replace with the correct module name if it's a typo, e.g.:
from listopratonmain import *


# Or, if you want to define the functions directly in this file, add these stubs above your code:
def create():
    n = int(input("Enter number of elements: "))
    return [int(input(f"Enter element {i+1}: ")) for i in range(n)]

def display(lst):
    print("List contents:", lst)

def search(lst, value):
    return value in lst

def sortdata(lst):
    lst.sort()

def insertdata(lst, loc, newval):
    lst.insert(loc, newval)

def deletedata(lst, delval):
    if delval in lst:
        lst.remove(delval)
    else:
        print("Value not found in list.")

lst=[]

while True:
        print("\nMenu:\n1.create\n2.display\n3. Search\n4sort\n5.insert\n6.delete\n")
        ch = int(input("Enter your choice: "))
        if ch == 1:
            lst = create()

        elif ch == 2:
            display(lst)

        elif ch == 3:
            s = int(input("Enter value to search: "))
            b=search(lst, s)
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