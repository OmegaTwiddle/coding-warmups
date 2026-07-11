/*
 * Homework 2
 *
 * Complete the four functions below. Do not modify validate_homework()
 * or main(). Compile and run the file to see how many tests pass.
 *
 * Build:   clang array_hw.cc
 * Run:     ./a.out
 *
 */

#include <stdio.h>

/* ---------------------------------------------------------------- */
/*  Functions to be implemented                                     */
/* ---------------------------------------------------------------- */

/*
 * (a) is_palindrome
 *   Return 1 if the first n elements of arr form a palindrome,
 *   0 otherwise. An array of length 0 or 1 is a palindrome.
 *
 *   A palindrome is an array that is the same forward as it is
 *   backward. For example, "abcba" is a palindrome.
 */
int is_palindrome(const int arr[], int n)
{
    /* TODO: implement */
    return 0;
}

/*
 * (b) reverse_array
 *   Reverse the elements of arr in place. len is the size of the array
 *
 *   [1,3,5,7] should turn into [7,5,3,1]
 */
void reverse_array(int arr[], int len)
{
    /* TODO: implement */
}

/*
 * (c) contains_triple
 *   Return 1 if the values (x, y, z) appear as three consecutive
 *   elements of arr (in that exact order), 0 otherwise.
 *
 *   For example, the array [1,2,4,8,16,32] contains (4,8,16), but 
 *   does not contain (1,4,16)
 */
int contains_triple(const int arr[], int len, int x, int y, int z)
{
    /* TODO: implement */
    return 0;
}

/*
 * (d) longest_increasing_segment
 *   Return the length of the longest strictly increasing contiguous
 *   segment of arr. For len == 0 return 0.
 *   Example: {1, 2, 1, 2, 4, 6, 1} -> 4  (the segment 1,2,4,6)
 */
int longest_increasing_segment(const int arr[], int len)
{
    /* TODO: implement */
    return 0;
}

/* ---------------------------------------------------------------- */
/*  Test harness --- do not modify below this line                  */
/* ---------------------------------------------------------------- */

static int g_pass = 0;
static int g_fail = 0;

static int arrays_equal(const int a[], const int b[], int n)
{
    int i;
    for (i = 0; i < n; i++) {
        if (a[i] != b[i]) return 0;
    }
    return 1;
}

static void print_array(const int a[], int n)
{
    int i;
    printf("{");
    for (i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i + 1 < n) printf(", ");
    }
    printf("}");
}

static void report_int(const char *label, int got, int want)
{
    if (got == want) {
        g_pass++;
        printf("  [PASS] %s -> %d\n", label, got);
    } else {
        g_fail++;
        printf("  [FAIL] %s -> got %d, expected %d\n", label, got, want);
    }
}

static void report_array(const char *label, const int got[], const int want[], int n)
{
    if (arrays_equal(got, want, n)) {
        g_pass++;
        printf("  [PASS] %s -> ", label);
        print_array(got, n);
        printf("\n");
    } else {
        g_fail++;
        printf("  [FAIL] %s -> got ", label);
        print_array(got, n);
        printf(", expected ");
        print_array(want, n);
        printf("\n");
    }
}

static void test_is_palindrome(void)
{
    int a1[] = {1, 2, 3, 2, 1};
    int a2[] = {1, 2, 3, 4, 5};
    int a3[] = {7};
    int a4[] = {4, 4};
    int a5[] = {4, 5};
    int a6[] = {1, 2, 2, 1};
    int a7[] = {0, 0, 0, 0, 0};
    int a8[] = {-3, 5, -3};
    int a9[] = {1, 2, 3, 3, 2, 1, 9};

    printf("is_palindrome:\n");
    report_int("{1,2,3,2,1}",       is_palindrome(a1, 5), 1);
    report_int("{1,2,3,4,5}",       is_palindrome(a2, 5), 0);
    report_int("{7}",               is_palindrome(a3, 1), 1);
    report_int("{} (n=0)",          is_palindrome(a3, 0), 1);
    report_int("{4,4}",             is_palindrome(a4, 2), 1);
    report_int("{4,5}",             is_palindrome(a5, 2), 0);
    report_int("{1,2,2,1}",         is_palindrome(a6, 4), 1);
    report_int("{0,0,0,0,0}",       is_palindrome(a7, 5), 1);
    report_int("{-3,5,-3}",         is_palindrome(a8, 3), 1);
    report_int("{1,2,3,3,2,1,9}",   is_palindrome(a9, 7), 0);
}

static void test_reverse_array(void)
{
    int b1[] = {1, 2, 3, 4, 5};
    int e1[] = {5, 4, 3, 2, 1};

    int b2[] = {1, 2, 3, 4};
    int e2[] = {4, 3, 2, 1};

    int b3[] = {42};
    int e3[] = {42};

    int b4[] = {0, 0};
    int e4[] = {0, 0};

    int b5[] = {1, 2};
    int e5[] = {2, 1};

    int b6[] = {-1, -2, -3, -4};
    int e6[] = {-4, -3, -2, -1};

    int b7[] = {5, 5, 5, 5, 5, 5};
    int e7[] = {5, 5, 5, 5, 5, 5};

    int b8[] = {9, 8, 7, 6, 5, 4, 3};
    int e8[] = {3, 4, 5, 6, 7, 8, 9};

    printf("reverse_array:\n");
    reverse_array(b1, 5); report_array("{1,2,3,4,5}",       b1, e1, 5);
    reverse_array(b2, 4); report_array("{1,2,3,4}",         b2, e2, 4);
    reverse_array(b3, 1); report_array("{42}",              b3, e3, 1);
    reverse_array(b3, 0); report_array("{42} (n=0)",        b3, e3, 1);
    reverse_array(b4, 2); report_array("{0,0}",             b4, e4, 2);
    reverse_array(b5, 2); report_array("{1,2}",             b5, e5, 2);
    reverse_array(b6, 4); report_array("{-1,-2,-3,-4}",     b6, e6, 4);
    reverse_array(b7, 6); report_array("{5,5,5,5,5,5}",     b7, e7, 6);
    reverse_array(b8, 7); report_array("{9,8,7,6,5,4,3}",   b8, e8, 7);
}

static void test_contains_triple(void)
{
    int c1[] = {1, 2, 3, 4, 5};
    int c2[] = {1, 2, 3};
    int c3[] = {5, 1, 2, 3, 9};
    int c4[] = {1, 2, 3, 1, 2, 4};
    int c5[] = {7, 7, 7, 7};
    int c6[] = {0, -1, -2, -3};
    int c7[] = {1, 2};

    printf("contains_triple:\n");
    report_int("(1,2,3) in {1,2,3,4,5}",       contains_triple(c1, 5, 1, 2, 3), 1);
    report_int("(3,4,5) in {1,2,3,4,5}",       contains_triple(c1, 5, 3, 4, 5), 1);
    report_int("(2,3,5) in {1,2,3,4,5}",       contains_triple(c1, 5, 2, 3, 5), 0);
    report_int("(1,2,3) in {1,2,3}",           contains_triple(c2, 3, 1, 2, 3), 1);
    report_int("(1,2,3) in {5,1,2,3,9}",       contains_triple(c3, 5, 1, 2, 3), 1);
    report_int("(1,2,4) in {1,2,3,1,2,4}",     contains_triple(c4, 6, 1, 2, 4), 1);
    report_int("(7,7,7) in {7,7,7,7}",         contains_triple(c5, 4, 7, 7, 7), 1);
    report_int("(-1,-2,-3) in {0,-1,-2,-3}",   contains_triple(c6, 4, -1, -2, -3), 1);
    report_int("(1,2,3) in {1,2}",             contains_triple(c7, 2, 1, 2, 3), 0);
    report_int("(0,0,0) in {} (n=0)",          contains_triple(c1, 0, 0, 0, 0), 0);
}

static void test_longest_increasing_segment(void)
{
    int d1[] = {1, 2, 1, 2, 3, 4, 1};
    int d2[] = {1, 2, 3, 4, 5};
    int d3[] = {5, 4, 3, 2, 1};
    int d4[] = {7};
    int d5[] = {3, 3, 3, 3};
    int d6[] = {1, 2, 2, 3};
    int d7[] = {10, 1, 2, 3, 4, 5, 0};
    int d8[] = {-3, -2, -1, 0, 1};
    int d9[] = {1, 2, 3, 1, 2, 3, 4};

    printf("longest_increasing_segment:\n");
    report_int("{1,2,1,2,3,4,1}",   longest_increasing_segment(d1, 7), 4);
    report_int("{1,2,3,4,5}",       longest_increasing_segment(d2, 5), 5);
    report_int("{5,4,3,2,1}",       longest_increasing_segment(d3, 5), 1);
    report_int("{7}",               longest_increasing_segment(d4, 1), 1);
    report_int("{} (n=0)",          longest_increasing_segment(d4, 0), 0);
    report_int("{3,3,3,3}",         longest_increasing_segment(d5, 4), 1);
    report_int("{1,2,2,3}",         longest_increasing_segment(d6, 4), 2);
    report_int("{10,1,2,3,4,5,0}",  longest_increasing_segment(d7, 7), 5);
    report_int("{-3,-2,-1,0,1}",    longest_increasing_segment(d8, 5), 5);
    report_int("{1,2,3,1,2,3,4}",   longest_increasing_segment(d9, 7), 4);
}

static void validate_homework(void)
{
    printf("===== Running homework tests =====\n\n");
    test_is_palindrome();
    printf("\n");
    test_reverse_array();
    printf("\n");
    test_contains_triple();
    printf("\n");
    test_longest_increasing_segment();
    printf("\n");
    printf("===== Results: %d passed, %d failed =====\n",
           g_pass, g_fail);
}

int main()
{
    validate_homework();
    return 0;
}
