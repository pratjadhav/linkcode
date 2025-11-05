# Simple Song Application

songs= {
    "Hindi": ["Tum Hi Ho", "Kesariya"],
    "Marathi": ["Zingaat", "Sairat Zala Ji"],
    "English": ["Believer", "Perfect"]
}

while True:
    print("\n--- Song Application ---")
    print("1. Show Song Types")
    print("2. Show Songs")
    print("3. Play Song")
    print("4. Add Song")
    print("5. Remove Song")
    print("6. Exit")

    choice = input("Enter choice: ")

    if choice == "1":
        print("Available Types:", list(songs.keys()))

    elif choice == "2":
        t = input("Enter type: ")
        if t in songs:
            print(f"{t} Songs:", songs[t])
        else:
            print("Type not found!")

    elif choice == "3":
        t = input("Enter type: ")
        if t in songs:
            for i, song in enumerate(songs[t], start=1):
                print(i, song)
            num = int(input("Enter song number: "))
            if 1 <= num <= len(songs[t]):
                print(" Playing:", songs[t][num - 1])
        else:
            print("Type not found!")

    elif choice == "4":
        t = input("Enter type: ")
        s = input("Enter song name: ")
        if t in songs:
            songs[t].append(s)
        else:
            songs[t] = [s]
        print(" Song added!")

    elif choice == "5":
        t = input("Enter type: ")
        if t in songs and songs[t]:
            for i, song in enumerate(songs[t], start=1):
                print(i, song)
            num = int(input("Enter song number to remove: "))
            if 1 <= num <= len(songs[t]):
                removed = songs[t].pop(num - 1)
                print("Removed:", removed)
        else:
            print("No songs found!")

    elif choice == "6":
        print(" Goodbye!")
        break

    else:
        print("Invalid choice!")