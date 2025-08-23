# 🔺 Triangle Analyzer

A simple C++ program to work with triangles. This program demonstrates OOP concepts such as classes, constructors, destructors, getters, setters, and member functions.  
It calculates properties of triangles and checks if they are valid and/or right-angled.

---------------------------------------------------------------------------------------

## ⚙️ Features

- Create triangles using default or custom sides
- Check if the given sides form a valid triangle
- Check if the triangle is right-angled
- Calculate perimeter and area using Heron's formula
- Display all triangle information in a readable format

---------------------------------------------------------------------------------------

## 🛠️ How It Works

1. The program defines a class `Triangle` with private members: `a`, `b`, `c` (sides of the triangle).
2. Public methods include:
   - Constructors: `Triangle()` for default values, `Triangle(double x, double y, double z)` for custom values
   - Destructor: resets sides to zero
   - Getters and Setters for each side
   - `isTriangle()` – checks if sides form a valid triangle
   - `isTriangle90()` – checks if the triangle is right-angled
   - `perimeter()` – calculates the perimeter
   - `area()` – calculates the area using Heron's formula
   - `getInfo()` – prints all information about the triangle
3. The `main()` function demonstrates the functionality by creating multiple `Triangle` objects and printing their details

---------------------------------------------------------------------------------------

## 📌 Example Output

Sides of triangle: 2.50, 3.20, 3.80  
Is this a triangle? Yes  
Is this a right triangle? No  
Perimeter: 9.50  
Area: 3.88  

Sides of triangle: 3.00, 4.00, 5.00  
Is this a triangle? Yes  
Is this a right triangle? Yes  
Perimeter: 12.00  
Area: 6.00  

Sides of triangle: 1.75, 2.44, 5.40  
Is this a triangle? No  
Is this a right triangle? No  
Perimeter: 0.00  
Area: 0.00  
