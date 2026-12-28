# C++ Modules

My solutions to the C++ modules of the 42 curriculum at 1337 School. Each module introduces one part of the language through small exercises, from classes and inheritance to templates and containers.

The code follows the C++98 standard. Module 08 is not included.

## Modules

| Module | Topic | Exercises |
| --- | --- | --- |
| [cpp00](cpp00) | Classes and basic input and output | Megaphone, phone book |
| [cpp01](cpp01) | Memory, references and pointers to members | Zombies, weapons, text replacement, Harl |
| [cpp02](cpp02) | Operator overloading | Fixed-point numbers, point inside a triangle |
| [cpp03](cpp03) | Inheritance | ClapTrap, ScavTrap, FragTrap |
| [cpp04](cpp04) | Polymorphism and abstract classes | Animals with deep-copied brains |
| [cpp05](cpp05) | Exceptions | Bureaucrats, forms, an intern that creates forms |
| [cpp06](cpp06) | Type casting | Scalar converter, serializer, type identification |
| [cpp07](cpp07) | Templates | Generic functions, `iter`, an `Array` class |
| [cpp09](cpp09) | Containers | Bitcoin exchange, RPN calculator, merge-insertion sort |

## Getting started

You need a C++ compiler and `make`. Every exercise has its own folder and Makefile:

```bash
git clone https://github.com/ELMO-KH/CPP-Modules.git
cd CPP-Modules/cpp09/ex01
make
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

This prints `42`.

Each Makefile also provides `clean`, `fclean` and `re`.

## Highlights

### RPN calculator ([cpp09/ex01](cpp09/ex01))

Evaluates an expression in reverse Polish notation, where each operator follows its operands.

```text
$ ./RPN "7 7 * 7 -"
42
```

### Merge-insertion sort ([cpp09/ex02](cpp09/ex02))

Sorts positive integers with the Ford-Johnson algorithm, which is designed to use few comparisons. It runs on both `std::vector` and `std::deque` and prints the time each one takes.

```text
$ ./PmergeMe 3 5 9 7 4
Before: 3 5 9 7 4
After: 3 4 5 7 9
```

### Scalar converter ([cpp06/ex00](cpp06/ex00))

Reads a value written as text and shows it as each basic type.

```text
$ ./convert 42.0f
char: '*'
int: 42
float: 42.0f
double: 42.0
```

## Author

[Elmostafa Khartiti](https://github.com/ELMO-KH)
