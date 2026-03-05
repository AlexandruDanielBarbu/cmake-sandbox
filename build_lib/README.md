# Notes

Just adding the library and compiling the code is not enough. You need to link the library to the main target with the following command:
```cmake
target_link_libraries(hello_lib PRIVATE my_custom_lib)
```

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
.\build\Debug\hello_lib.exe
``` 