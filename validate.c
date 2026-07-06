#include <stdio.h>

#define HOMEWORK_VALIDATE
#include "double.c"
#include "square.c"
#include "power.c"
#include "even.c"
#include "prime.c"

static int total_tests = 0;
static int passed_tests = 0;

static int reveal(int hidden_number) {
    return hidden_number - 1000;
}

static void check_public_answer(const char *test_name, int actual, int expected) {
    total_tests++;

    if (actual == expected) {
        passed_tests++;
        printf("PASS: %s\n", test_name);
    } else {
        printf("FAIL: %s returned %d, expected %d\n", test_name, actual, expected);
    }
}

static void check_hidden_answer(const char *test_name, int actual, int expected) {
    total_tests++;

    if (actual == expected) {
        passed_tests++;
        printf("PASS: %s\n", test_name);
    } else {
        printf("FAIL: %s\n", test_name);
    }
}

static void run_double_tests(void) {
    check_public_answer("double_number(4)", double_number(4), 8);
    check_public_answer("double_number(-3)", double_number(-3), -6);

    check_hidden_answer("hidden double test 1",
                        double_number(reveal(1000)),
                        reveal(1000));
    check_hidden_answer("hidden double test 2",
                        double_number(reveal(1007)),
                        reveal(1014));
    check_hidden_answer("hidden double test 3",
                        double_number(reveal(992)),
                        reveal(984));
    check_hidden_answer("hidden double test 4",
                        double_number(reveal(1019)),
                        reveal(1038));
    check_hidden_answer("hidden double test 5",
                        double_number(reveal(979)),
                        reveal(958));
    check_hidden_answer("hidden double test 6",
                        double_number(reveal(1100)),
                        reveal(1200));
    check_hidden_answer("hidden double test 7",
                        double_number(reveal(950)),
                        reveal(900));
    check_hidden_answer("hidden double test 8",
                        double_number(reveal(1001)),
                        reveal(1002));
}

static void run_square_tests(void) {
    check_public_answer("square_number(5)", square_number(5), 25);
    check_public_answer("square_number(-4)", square_number(-4), 16);

    check_hidden_answer("hidden square test 1",
                        square_number(reveal(1000)),
                        reveal(1000));
    check_hidden_answer("hidden square test 2",
                        square_number(reveal(1001)),
                        reveal(1001));
    check_hidden_answer("hidden square test 3",
                        square_number(reveal(1002)),
                        reveal(1004));
    check_hidden_answer("hidden square test 4",
                        square_number(reveal(998)),
                        reveal(1004));
    check_hidden_answer("hidden square test 5",
                        square_number(reveal(1007)),
                        reveal(1049));
    check_hidden_answer("hidden square test 6",
                        square_number(reveal(991)),
                        reveal(1081));
    check_hidden_answer("hidden square test 7",
                        square_number(reveal(1012)),
                        reveal(1144));
    check_hidden_answer("hidden square test 8",
                        square_number(reveal(989)),
                        reveal(1121));
}

static void run_power_tests(void) {
    check_public_answer("power_number(2, 3)", power_number(2, 3), 8);
    check_public_answer("power_number(5, 0)", power_number(5, 0), 1);

    check_hidden_answer("hidden power test 1",
                        power_number(reveal(1003), reveal(1002)),
                        reveal(1009));
    check_hidden_answer("hidden power test 2",
                        power_number(reveal(1002), reveal(1005)),
                        reveal(1032));
    check_hidden_answer("hidden power test 3",
                        power_number(reveal(998), reveal(1003)),
                        reveal(992));
    check_hidden_answer("hidden power test 4",
                        power_number(reveal(1004), reveal(1002)),
                        reveal(1016));
    check_hidden_answer("hidden power test 5",
                        power_number(reveal(1007), reveal(1001)),
                        reveal(1007));
    check_hidden_answer("hidden power test 6",
                        power_number(reveal(1001), reveal(1008)),
                        reveal(1001));
    check_hidden_answer("hidden power test 7",
                        power_number(reveal(1000), reveal(1003)),
                        reveal(1000));
    check_hidden_answer("hidden power test 8",
                        power_number(reveal(997), reveal(1002)),
                        reveal(1009));
}

static void run_even_tests(void) {
    check_public_answer("is_even(8)", is_even(8), 1);
    check_public_answer("is_even(7)", is_even(7), 0);

    check_hidden_answer("hidden even test 1",
                        is_even(reveal(986)),
                        reveal(1001));
    check_hidden_answer("hidden even test 2",
                        is_even(reveal(1000)),
                        reveal(1001));
    check_hidden_answer("hidden even test 3",
                        is_even(reveal(991)),
                        reveal(1000));
    check_hidden_answer("hidden even test 4",
                        is_even(reveal(1022)),
                        reveal(1001));
    check_hidden_answer("hidden even test 5",
                        is_even(reveal(1101)),
                        reveal(1000));
    check_hidden_answer("hidden even test 6",
                        is_even(reveal(1100)),
                        reveal(1001));
    check_hidden_answer("hidden even test 7",
                        is_even(reveal(1001)),
                        reveal(1000));
    check_hidden_answer("hidden even test 8",
                        is_even(reveal(998)),
                        reveal(1001));
}

static void run_prime_tests(void) {
    check_public_answer("is_prime(17)", is_prime(17), 1);
    check_public_answer("is_prime(9)", is_prime(9), 0);

    check_hidden_answer("hidden prime test 1",
                        is_prime(reveal(1003)),
                        reveal(1001));
    check_hidden_answer("hidden prime test 2",
                        is_prime(reveal(1004)),
                        reveal(1000));
    check_hidden_answer("hidden prime test 3",
                        is_prime(reveal(1001)),
                        reveal(1000));
    check_hidden_answer("hidden prime test 4",
                        is_prime(reveal(1000)),
                        reveal(1000));
    check_hidden_answer("hidden prime test 5",
                        is_prime(reveal(993)),
                        reveal(1000));
    check_hidden_answer("hidden prime test 6",
                        is_prime(reveal(1029)),
                        reveal(1001));
    check_hidden_answer("hidden prime test 7",
                        is_prime(reveal(1021)),
                        reveal(1000));
    check_hidden_answer("hidden prime test 8",
                        is_prime(reveal(1097)),
                        reveal(1001));
}

int main(void) {
    printf("Running homework validation...\n\n");

    run_double_tests();
    run_square_tests();
    run_power_tests();
    run_even_tests();
    run_prime_tests();

    printf("\nResult: %d/%d tests passed\n", passed_tests, total_tests);

    if (passed_tests == total_tests) {
        printf("All tests passed.\n");
        return 0;
    }

    printf("Some tests failed. Update the TODO functions and run validation again.\n");
    return 1;
}
