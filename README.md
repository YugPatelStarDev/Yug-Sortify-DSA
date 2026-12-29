# Sortify

**Sortify** is a collection of beginner-friendly C++ programs that demonstrate common array operations using basic loops and data structures. The programs accept user input, validate the array size, and print clear results to the console.

This repository was created as a practical DSA practice project and includes screenshots of every program running in Visual Studio Code.

## Programs

| File | Task | Algorithm / Approach |
| --- | --- | --- |
| [prog1.cpp](./prog1.cpp) | Remove duplicate values | In-place replacement and comparison |
| [prog2.cpp](./prog2.cpp) | Find the largest and second-largest values | Single-pass scan |
| [prog3.cpp](./prog3.cpp) | Sort an array | Optimized bubble sort |
| [prog4.cpp](./prog4.cpp) | Count positive, negative, and zero values | Linear traversal |
| [prog5.cpp](./prog5.cpp) | Separate and sort even/odd values | Filtering, bubble sort, and merging |

## Features

- Array size validation for values between `0` and `100`
- Integer input validation
- Edge-case handling for empty arrays
- Separate ascending and descending sorting implementations
- Simple, readable C++ code with no external dependencies
- Console screenshots for all five programs

## Getting Started

### Requirements

- A C++ compiler that supports C++11 or newer
- A terminal or IDE such as Visual Studio Code

### Compile and Run

Open a terminal in the repository folder and compile any program.

#### Windows (MinGW / g++)

```powershell
g++ prog1.cpp -o prog1
.\prog1.exe
```

Replace `prog1.cpp` and `prog1.exe` with the program you want to run:

```powershell
g++ prog2.cpp -o prog2
.\prog2.exe
```

```powershell
g++ prog3.cpp -o prog3
.\prog3.exe
```

```powershell
g++ prog4.cpp -o prog4
.\prog4.exe
```

```powershell
g++ prog5.cpp -o prog5
.\prog5.exe
```

#### Linux / macOS

```bash
g++ prog1.cpp -o prog1
./prog1
```

## Example

### Program 3: Sort an Array

**Input**

```text
Enter array size (0-100): 5
arr[0]: 2
arr[1]: 3
arr[2]: 4
arr[3]: 5
arr[4]: 5
```

**Output**

```text
Array is: 2 3 4 5 5
Array in ascending order: 2 3 4 5 5
Array in descending order: 5 5 4 3 2
```

## Screenshots

### Duplicate Removal

![Program 1 output](./ScreenShots/Prog1.png)

### Largest and Second-Largest Values

![Program 2 output](./ScreenShots/Prog2.png)

### Ascending and Descending Sorting

![Program 3 output](./ScreenShots/Prog3.png)

### Positive, Negative, and Zero Count

![Program 4 output](./ScreenShots/Prog4.png)

### Even/Odd Separation and Sorting

![Program 5 output](./ScreenShots/Prog5.png)

## Complexity

| Program | Time Complexity |
| --- | --- |
| Duplicate removal | O(n²) |
| Largest/second-largest | O(n) |
| Bubble sorting | O(n²) |
| Positive/negative/zero counting | O(n) |
| Even/odd separation and sorting | O(n²) |

## Project Structure

```text
Sortify/
├── prog1.cpp
├── prog2.cpp
├── prog3.cpp
├── prog4.cpp
├── prog5.cpp
├── ScreenShots/
│   ├── Prog1.png
│   ├── Prog2.png
│   ├── Prog3.png
│   ├── Prog4.png
│   └── Prog5.png
└── README.md
```

## Contributing

Suggestions and improvements are welcome. Feel free to fork the repository, improve the code or documentation, and open a pull request.

## License

No license has been specified for this repository. Copyright remains with the repository author. Please contact the owner before using the code outside personal learning or practice.
