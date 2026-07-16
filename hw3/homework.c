/*
 * Homework 3 --- Pointers
 *
 * Complete the five functions below. Do not modify validate_homework()
 * or main(). Compile and run the file to see how many tests pass.
 *
 * Build:   clang homework.c
 * Run:     ./a.out
 *
 */

#include <stdio.h>
#include <stdlib.h>

/* ---------------------------------------------------------------- */
/*  Types                                                           */
/* ---------------------------------------------------------------- */

typedef struct Node {
    int value;
    struct Node *next;
} Node;

/* ---------------------------------------------------------------- */
/*  Functions to be implemented                                     */
/* ---------------------------------------------------------------- */

/*
 * (a) array_stats
 *   Calculate the sum, minimum, and maximum of arr. Write the results
 *   through the output pointers sum, min, and max.
 *
 *   Constraints:
 *     - Use pointer arithmetic ONLY to access the array.
 *     - Do NOT use square brackets [] anywhere in this function.
 *     - You may assume len >= 1.
 *
 *   Example: arr = {3, 1, 4, 1, 5}, len = 5
 *     *sum = 14, *min = 1, *max = 5
 */
void array_stats(const int *arr, int len, int *sum, int *min, int *max)
{
    /* TODO: implement using pointer arithmetic only */
}

/*
 * (b) point_to_larger
 *   ptr is a pointer to a pointer to int. It has two candidate integers,
 *   a and b. Change the caller's pointer so that it points to
 *   whichever of a or b holds the larger value. If they are equal, leave
 *   the caller's pointer pointing at a.
 *
 *   Do NOT return a pointer. Modify *ptr directly.
 *
 *   Example:
 *     int a = 3, b = 7;
 *     int *p = &a;
 *     point_to_larger(&p, &a, &b);
 *     // p now points to b, so *p == 7
 */
void point_to_larger(int **ptr, int *a, int *b)
{
    /* TODO: implement */
}

/*
 * (c) list_max
 *   Return the largest value in the linked list starting at head.
 *   You may assume the list contains at least one node.
 *
 *   Example: 3 -> 1 -> 4 -> 1 -> 5   returns 5
 */
int list_max(const Node *head)
{
    /* TODO: implement */
    return 0;
}

/*
 * (d) reverse_list
 *   Reverse the linked list in place and return the new head.
 *   Reversing an empty list (NULL) should return NULL.
 *
 *   Example: 1 -> 2 -> 3   becomes   3 -> 2 -> 1
 */
Node *reverse_list(Node *head)
{
    /* TODO: implement */
    return head;
}

/*
 * (e) sort_array
 *   Sort arr in ascending order in place. Use bubble sort or selection
 *   sort --- validation only checks that the array is sorted after
 *   this function runs.
 *
 *   Note, it is ok to use [] syntax here (no need to work with pointers in this function).
 *
 *   Example: {3, 1, 4, 1, 5}   becomes   {1, 1, 3, 4, 5}
 */
void sort_array(int arr[], int len)
{
    /* TODO: implement */
}

/* ---------------------------------------------------------------- */
/*  Test harness --- do not modify below this line                  */
/* ---------------------------------------------------------------- */

static int g_pass = 0;
static int g_fail = 0;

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

static Node *make_list(const int *vals, int n)
{
    Node *head = NULL;
    Node *tail = NULL;
    int i;
    for (i = 0; i < n; i++) {
        Node *node = (Node *)malloc(sizeof(Node));
        node->value = vals[i];
        node->next = NULL;
        if (head == NULL) {
            head = node;
            tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
    }
    return head;
}

static void free_list(Node *head)
{
    while (head) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

static int list_length(const Node *head)
{
    int n = 0;
    while (head) {
        n++;
        head = head->next;
    }
    return n;
}

static int list_equals(const Node *head, const int *vals, int n)
{
    int i = 0;
    while (head && i < n) {
        if (head->value != vals[i]) return 0;
        head = head->next;
        i++;
    }
    return head == NULL && i == n;
}

static void print_list(const Node *head)
{
    printf("[");
    while (head) {
        printf("%d", head->value);
        if (head->next) printf(" -> ");
        head = head->next;
    }
    printf("]");
}

static int is_sorted(const int *arr, int len)
{
    int i;
    for (i = 1; i < len; i++) {
        if (arr[i - 1] > arr[i]) return 0;
    }
    return 1;
}

static int arrays_equal_multiset(const int *a, const int *b, int n)
{
    /* Verify sort preserved contents: sum and product-ish check via counts.
     * Simple O(n^2) match-and-mark. */
    int *marked = (int *)calloc(n, sizeof(int));
    int i, j, ok = 1;
    for (i = 0; i < n; i++) {
        int found = 0;
        for (j = 0; j < n; j++) {
            if (!marked[j] && b[j] == a[i]) {
                marked[j] = 1;
                found = 1;
                break;
            }
        }
        if (!found) { ok = 0; break; }
    }
    free(marked);
    return ok;
}

static void report_sort(const char *label, int *arr, const int *original, int len)
{
    sort_array(arr, len);
    if (is_sorted(arr, len) && arrays_equal_multiset(arr, original, len)) {
        g_pass++;
        printf("  [PASS] %s -> ", label);
        print_array(arr, len);
        printf("\n");
    } else {
        g_fail++;
        printf("  [FAIL] %s -> got ", label);
        print_array(arr, len);
        printf(" (not sorted or contents changed)\n");
    }
}

/* -------- test_array_stats ------------------------------------- */
static void check_stats(const char *label, const int *arr, int len,
                        int want_sum, int want_min, int want_max)
{
    int sum = 0, min = 0, max = 0;
    array_stats(arr, len, &sum, &min, &max);
    if (sum == want_sum && min == want_min && max == want_max) {
        g_pass++;
        printf("  [PASS] %s -> sum=%d min=%d max=%d\n",
               label, sum, min, max);
    } else {
        g_fail++;
        printf("  [FAIL] %s -> got sum=%d min=%d max=%d, "
               "expected sum=%d min=%d max=%d\n",
               label, sum, min, max, want_sum, want_min, want_max);
    }
}

static void test_array_stats(void)
{
    int a1[] = {3, 1, 4, 1, 5};
    int a2[] = {42};
    int a3[] = {-1, -2, -3, -4};
    int a4[] = {0, 0, 0, 0};
    int a5[] = {5, 5, 5, 5, 5};
    int a6[] = {-5, 10, -15, 20};
    int a7[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int a8[] = {100, -100};
    int a9[] = {7, 3};
    int a10[] = {-1000, 0, 1000};

    printf("array_stats:\n");
    check_stats("{3,1,4,1,5}",              a1, 5, 14, 1, 5);
    check_stats("{42}",                     a2, 1, 42, 42, 42);
    check_stats("{-1,-2,-3,-4}",            a3, 4, -10, -4, -1);
    check_stats("{0,0,0,0}",                a4, 4, 0, 0, 0);
    check_stats("{5,5,5,5,5}",              a5, 5, 25, 5, 5);
    check_stats("{-5,10,-15,20}",           a6, 4, 10, -15, 20);
    check_stats("{1..10}",                  a7, 10, 55, 1, 10);
    check_stats("{100,-100}",               a8, 2, 0, -100, 100);
    check_stats("{7,3}",                    a9, 2, 10, 3, 7);
    check_stats("{-1000,0,1000}",           a10, 3, 0, -1000, 1000);
}

/* -------- test_point_to_larger --------------------------------- */
static void check_larger(const char *label, int a, int b, int want)
{
    int x = a, y = b;
    int *p = &x;
    point_to_larger(&p, &x, &y);
    if (p == NULL) {
        g_fail++;
        printf("  [FAIL] %s -> pointer is NULL\n", label);
        return;
    }
    if (p != &x && p != &y) {
        g_fail++;
        printf("  [FAIL] %s -> pointer does not point to a or b\n", label);
        return;
    }
    if (*p == want) {
        g_pass++;
        printf("  [PASS] %s -> *p=%d (points to %s)\n",
               label, *p, (p == &x) ? "a" : "b");
    } else {
        g_fail++;
        printf("  [FAIL] %s -> *p=%d, expected %d\n", label, *p, want);
    }
}

static void test_point_to_larger(void)
{
    printf("point_to_larger:\n");
    check_larger("a=3,  b=7",       3, 7, 7);
    check_larger("a=9,  b=2",       9, 2, 9);
    check_larger("a=5,  b=5",       5, 5, 5);
    check_larger("a=-1, b=1",      -1, 1, 1);
    check_larger("a=-5, b=-10",    -5, -10, -5);
    check_larger("a=0,  b=0",       0, 0, 0);
    check_larger("a=100,b=99",    100, 99, 100);
    check_larger("a=-7, b=-7",     -7, -7, -7);
    check_larger("a=1,  b=2",       1, 2, 2);
    check_larger("a=42, b=41",     42, 41, 42);
}

/* -------- test_list_max ---------------------------------------- */
static void check_list_max(const char *label, const int *vals, int n, int want)
{
    Node *head = make_list(vals, n);
    int got = list_max(head);
    report_int(label, got, want);
    free_list(head);
}

static void test_list_max(void)
{
    int v1[] = {3, 1, 4, 1, 5};
    int v2[] = {42};
    int v3[] = {-1, -2, -3, -4};
    int v4[] = {0, 0, 0, 0};
    int v5[] = {7, 7, 7, 7};
    int v6[] = {1, 2, 3, 4, 5};
    int v7[] = {5, 4, 3, 2, 1};
    int v8[] = {-10, 100, -50, 50};
    int v9[] = {2, 9, 1, 9, 3};
    int v10[] = {-1};

    printf("list_max:\n");
    check_list_max("[3,1,4,1,5]",           v1, 5, 5);
    check_list_max("[42]",                  v2, 1, 42);
    check_list_max("[-1,-2,-3,-4]",         v3, 4, -1);
    check_list_max("[0,0,0,0]",             v4, 4, 0);
    check_list_max("[7,7,7,7]",             v5, 4, 7);
    check_list_max("[1,2,3,4,5]",           v6, 5, 5);
    check_list_max("[5,4,3,2,1]",           v7, 5, 5);
    check_list_max("[-10,100,-50,50]",      v8, 4, 100);
    check_list_max("[2,9,1,9,3]",           v9, 5, 9);
    check_list_max("[-1]",                  v10, 1, -1);
}

/* -------- test_reverse_list ------------------------------------ */
static void check_reverse(const char *label, const int *vals, int n,
                          const int *expected)
{
    Node *head = make_list(vals, n);
    head = reverse_list(head);
    if (list_length(head) == n && list_equals(head, expected, n)) {
        g_pass++;
        printf("  [PASS] %s -> ", label);
        print_list(head);
        printf("\n");
    } else {
        g_fail++;
        printf("  [FAIL] %s -> got ", label);
        print_list(head);
        printf("\n");
    }
    free_list(head);
}

static void test_reverse_list(void)
{
    int v1[] = {1, 2, 3, 4, 5};    int e1[] = {5, 4, 3, 2, 1};
    int v2[] = {1};                int e2[] = {1};
    int v3[] = {1, 2};             int e3[] = {2, 1};
    int v4[] = {7, 7, 7, 7};       int e4[] = {7, 7, 7, 7};
    int v5[] = {-1, -2, -3};       int e5[] = {-3, -2, -1};
    int v6[] = {0, 0};             int e6[] = {0, 0};
    int v7[] = {9, 8, 7, 6, 5, 4}; int e7[] = {4, 5, 6, 7, 8, 9};
    int v8[] = {1, 3, 5, 7};       int e8[] = {7, 5, 3, 1};
    int v9[] = {10, 20, 30};       int e9[] = {30, 20, 10};

    printf("reverse_list:\n");
    check_reverse("[1,2,3,4,5]",        v1, 5, e1);
    check_reverse("[1]",                v2, 1, e2);
    check_reverse("[1,2]",              v3, 2, e3);
    check_reverse("[7,7,7,7]",          v4, 4, e4);
    check_reverse("[-1,-2,-3]",         v5, 3, e5);
    check_reverse("[0,0]",              v6, 2, e6);
    check_reverse("[9,8,7,6,5,4]",      v7, 6, e7);
    check_reverse("[1,3,5,7]",          v8, 4, e8);
    check_reverse("[10,20,30]",         v9, 3, e9);

    /* Special case: reversing an empty list should return NULL. */
    {
        Node *empty = reverse_list(NULL);
        if (empty == NULL) {
            g_pass++;
            printf("  [PASS] [] -> []\n");
        } else {
            g_fail++;
            printf("  [FAIL] [] -> non-NULL result\n");
            free_list(empty);
        }
    }
}

/* -------- test_sort_array -------------------------------------- */
static void test_sort_array(void)
{
    int s1[] = {3, 1, 4, 1, 5};              int o1[] = {3, 1, 4, 1, 5};
    int s2[] = {5, 4, 3, 2, 1};              int o2[] = {5, 4, 3, 2, 1};
    int s3[] = {1, 2, 3, 4, 5};              int o3[] = {1, 2, 3, 4, 5};
    int s4[] = {42};                         int o4[] = {42};
    int s5[] = {7, 7, 7, 7};                 int o5[] = {7, 7, 7, 7};
    int s6[] = {-1, -5, 3, 0, 2};            int o6[] = {-1, -5, 3, 0, 2};
    int s7[] = {2, 1};                       int o7[] = {2, 1};
    int s8[] = {10, -10, 5, -5, 0};          int o8[] = {10, -10, 5, -5, 0};
    int s9[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};  int o9[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    int s10[] = {100, 50, 75, 25};           int o10[] = {100, 50, 75, 25};

    printf("sort_array:\n");
    report_sort("{3,1,4,1,5}",              s1, o1, 5);
    report_sort("{5,4,3,2,1}",              s2, o2, 5);
    report_sort("{1,2,3,4,5}",              s3, o3, 5);
    report_sort("{42}",                     s4, o4, 1);
    report_sort("{7,7,7,7}",                s5, o5, 4);
    report_sort("{-1,-5,3,0,2}",            s6, o6, 5);
    report_sort("{2,1}",                    s7, o7, 2);
    report_sort("{10,-10,5,-5,0}",          s8, o8, 5);
    report_sort("{9,8,7,6,5,4,3,2,1}",      s9, o9, 9);
    report_sort("{100,50,75,25}",           s10, o10, 4);
}

static void validate_homework(void)
{
    printf("===== Running homework tests =====\n\n");
    test_array_stats();
    printf("\n");
    test_point_to_larger();
    printf("\n");
    test_list_max();
    printf("\n");
    test_reverse_list();
    printf("\n");
    test_sort_array();
    printf("\n");
    printf("===== Results: %d passed, %d failed =====\n",
           g_pass, g_fail);
}

int main(void)
{
    validate_homework();
    return 0;
}
