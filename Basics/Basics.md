# Basics

## Pointers

### Terminologies:
- `int a = 5;` - `a` is an integer variable that holds the value `5`.
- `int* p = &a;` - `p` is a pointer variable that holds the address of the variable `a`.
- `*p` - This is the dereference operator, which allows us to access the value stored at the address that `p` points to (in this case, the value of `a`).
- `&a` - This gives us the address of the variable `a`.
- `&p` - This gives us the address of the pointer variable `p` itself.

> [!TIP]
> Quick trick: Think `&` as "address of" and `*` as "value at address".


Code: 
```cpp
int a = 5; // a is an integer container
cout << a << endl; // access value of a
int* p = &a;
cout << p << endl; // access address of a
cout << *p << endl; // access value of a using pointer p
cout << &p << endl; // access address of pointer variable p
```
Output:
```
5
0x7ffee3bff5ac
5
0x7ffee3bff5a0
```

## Type Casting

### Primitive Types in C++:
| Data Type            | Keyword        | Typical Size | Typical Range                                           |
|---------------------|---------------|--------------|---------------------------------------------------------|
| Boolean             | bool          | 1 byte       | true or false                                           |
| Character           | char          | 1 byte       | -128 to 127 (or 0 to 255)                              |
| Signed Character    | signed char   | 1 byte       | -128 to 127                                            |
| Unsigned Character  | unsigned char | 1 byte       | 0 to 255                                               |
| Wide Character      | wchar_t       | 2 or 4 bytes | 1 wide character (Unicode)                             |
| Short Integer       | short         | 2 bytes      | -32,768 to 32,767                                      |
| Unsigned Short      | unsigned short| 2 bytes      | 0 to 65,535                                            |
| Integer             | int           | 4 bytes      | -2,147,483,648 to 2,147,483,647                        |
| Unsigned Integer    | unsigned int  | 4 bytes      | 0 to 4,294,967,295                                     |
| Long Integer        | long          | 4 or 8 bytes | Platform dependent (commonly 32-bit or 64-bit range)   |
| Unsigned Long       | unsigned long | 4 or 8 bytes | 0 to (2^32−1 or 2^64−1 depending on system)            |
| Long Long Integer   | long long     | 8 bytes      | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 |
| Unsigned Long Long  | unsigned long long | 8 bytes | 0 to 18,446,744,073,709,551,615                        |
| Floating Point      | float         | 4 bytes      | ±3.4e-38 to ±3.4e+38 (~7 decimal digits)               |
| Double Precision    | double        | 8 bytes      | ±1.7e-308 to ±1.7e+308 (~15 decimal digits)            |
| Long Double         | long double   | 8, 12, or 16 bytes | Higher precision than double (platform dependent) |
| Valueless           | void          | 0 bytes      | No value (used for functions/pointers)                 |


Code:
```cpp
double a = 5.25;
int b = (int)a; // C-style cast
cout << b << endl; // Output: 5 -> decimal is lost
```
Output:
```
5
```

Similarly for pointer:
```cpp
int a = 5;
double* p = (double*)&a; // C-style cast to pointer
cout << *p << endl; // Output may be undefined behavior
```
Output: 
```
0.000000
```