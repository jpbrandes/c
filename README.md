# C
The goal of this repository is to cover the C programming language from the basics to advanced topics. C is a language that provides a solid foundation for learning the fundamentals of how computers work.

## Compile a program
To compile and run a program from the terminal, simply use the following command:

```bash
gcc programname.c -o programname
```

And to run that program:

```bash
./programname.exe
```

If you want to use the debugger to find errors, just run the following commands:

```bash
gcc -g programname.c -o programname
```

And to run that program:

```bash
gdb ./programname.exe
```

### Makefile 
Using the Makefile is a good idea if you want to compile everything at once:

```bash
make           # Linux / macOS
```
```bash
mingw32-make   # Windows
```

To compile a specific exercise:

```bash
make malloc/calloc.exe
```

To clean every .exe:

```bash
make clean           # Linux / macOS
```
```bash
mingw32-make clean   # Windows
```

## Project Structure

- `conditional-flow`: Based entirely on conditions, while, if and for. Primarily logical structure.
- `arrays`: Exercises specifically focused on arrays. Indices and array manipulation.
- `functions`: A directory that studys how to code without use a single block of code. One of the best code pratices is to write code using functions.
- `indexed-variables`: Variables inside the for loop, perfect for automation. Used for systems that need multiple data entries.
- `pointers`: Directory that contains exercises about pointers in C.
- `records`: Primarily use struct in the data structure. Records organize and store the data the user enters, used for customer identification.
- `recursivity`: That directory contains programs that are solved by recurive methods.
- `sequential-flow`: Similar to the conditional one, but this one involves having a fluid sequence in data manipulation.	
- `sub-algorithm`: Global functions outside of main. Used to create functions or global code, used throughout the program.
- `files`: This covers the study of C files and how to manipulate and write data to files.
- `malloc`: This folder covers the study of memory allocation in C.