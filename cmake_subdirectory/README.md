# Notes

Using subdirectories, each folder is essentially a mini project that I can include or not in the main project.

# Challenges

It took me a while to figure out how to set it up. I was not specifying the .cpp file to compile for each subdirectory and I was using the wrong `target_...` command.

# How to run

1. Prepare the `build` folder
```bash
cmake -B build
```

2. Build the project:
```bash
cmake --build build
```

3. Run the executable

> [!WARNING]
> The specific syntax for running the executable may vary by operating system. The example below uses Windows syntax.

```bash
.\build\Debug\cmake_subdir.exe
```