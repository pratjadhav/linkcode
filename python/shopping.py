def add_item(shopping_list, item):
    shopping_list.append(item)
    print(f"Added: {item}")

def display_list(shopping_list):
    print("Shopping List:")
    for i, item in enumerate(shopping_list):
        print(f"{i+1}. {item}")

def search_item(shopping_list, item):
    if item in shopping_list:
        print(f"{item} is in the shopping list.")
    else:
        print(f"{item} is not in the shopping list.")

def delete_item(shopping_list, item):
    if item in shopping_list:
        shopping_list.remove(item)
        print(f"Deleted: {item}")
    else:
        print(f"{item} not found in the shopping list.")

def clear_list(shopping_list):
    shopping_list.clear()
    print("Shopping list cleared.")

if __name__ == "__main__":
    shopping_list = []
    while True:
        print("\nMenu:\n1. Add item\n2. Display list\n3. Search item\n4. Delete item\n5. Clear list\n6. Exit")
        choice = int(input("Enter your choice: "))
        if choice == 1:
            item = input("Enter item to add: ")
            add_item(shopping_list, item)
        elif choice == 2:
            display_list(shopping_list)
        elif choice == 3:
            item = input("Enter item to search: ")
            search_item(shopping_list, item)
        elif choice == 4:
            item = input("Enter item to delete: ")
            delete_item(shopping_list, item)
        elif choice == 5:
            clear_list(shopping_list)
        elif choice == 6:
            break
        else:
            print("Invalid choice.")
        cont = input("Do you want to continue? Press 1 for Yes, any other key for No: ")
        if cont != "1":
            break