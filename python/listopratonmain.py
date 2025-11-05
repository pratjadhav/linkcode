# Create a list with user input
def create():
    lst = []
    while True:
        elm = int(input('Enter next value: '))
        lst.append(elm)
        ct = int(input('Do you want to add next element? Press 1 for Yes, any other key for No: '))
        if ct != 1:
            break
    return lst

# Display all elements
def display(lst):
    for i in lst:
        print(i)

# Search for an element
def search(lst, s):
    b=False
    for i in lst:
        if i==s:
            b=True
            break
    return b

# Sort the list 
def sort_data(lst):
    lst.sort()
    return lst

# Insert an element 
def insert_data(lst, index, value):
    lst.insert(index, value)
    print('new value inserted at', index)

# Delete an element 
def delete_data(lst, value):
    lst.remove(value)
    print('value deleted from list:', value)