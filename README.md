# C Homework

This folder has five small C homework files:

- `double.c`
- `square.c`
- `power.c`
- `even.c`
- `prime.c`

Each file has one function for you to finish.

## Run All Tests

Open Terminal in this folder. Then run:

```sh
clang validate.c -o validate
./validate
```

The first command compiles the program.
The second command runs it.

At first, many tests will fail. That is normal because the functions are not finished yet.

For each function, the validator shows 2 example tests. It also runs 8 hidden tests,
which do not show the exact inputs and answers.

## Test One File

You can also compile and run one file at a time.

For example, to test `double.c`:

```sh
clang double.c -o double
./double
```

Other examples:

```sh
clang square.c -o square
./square

clang power.c -o power
./power

clang even.c -o even
./even

clang prime.c -o prime
./prime
```

## Important Note

If you run `clang validate.c` without `-o validate`, clang creates a program named `a.out`.
Then you would run it like this:

```sh
clang validate.c
./a.out
```

Using `-o validate` just gives the program a nicer name.

## What To Edit

Only edit the code inside these functions:

- `double_number` in `double.c`
- `square_number` in `square.c`
- `power_number` in `power.c`
- `is_even` in `even.c`
- `is_prime` in `prime.c`

Do not rename the functions. The tests use these exact names.
