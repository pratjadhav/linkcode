choice = int(input("Enter your choice 1.circle 2.triangle 3.rectangle: "))
if choice == 1:
    # Area of circle
    radius = float(input("Enter the radius of the circle: "))
    area = 3.14 * radius * radius
    print("Area of the circle is:", area)

elif choice == 2:
    # Area of triangle
    height = float(input("Enter the height of the triangle: "))
    base = float(input("Enter the base of the triangle: "))
    area = 0.5 * base * height
    print("Area of the triangle is:", area)

elif choice == 3:
    # Area of rectangle
    length = float(input("Enter the length of the rectangle: "))
    breadth = float(input("Enter the breadth of the rectangle: "))
    area = length * breadth
    print("Area of the rectangle is:", area)

else:
    print("Invalid choice")
