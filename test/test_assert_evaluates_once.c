/*!gcc {0} -I. -I../include/ -o out; ./out */

#include <exotic/cester.h>

CESTER_BODY(
    static int calls = 0;
    static int next(void) { return ++calls; }
)

CESTER_TEST(evaluates_char_once, _,
    calls = 0;
    cester_assert_char_eq(1, next());
    cester_assert_char_eq(next(), 2);
    cester_assert_char_ne(next(), 4);
    cester_assert_char_gt(next(), 3);
    cester_assert_char_ge(next(), 5);
    cester_assert_char_lt(next(), 7);
    cester_assert_char_le(next(), 7);
    cester_assert_cmp_char(next(), ==, 8, "%d %s %d");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_uchar_once, _,
    calls = 0;
    cester_assert_uchar_eq(1, next());
    cester_assert_uchar_eq(next(), 2);
    cester_assert_uchar_ne(next(), 4);
    cester_assert_uchar_gt(next(), 3);
    cester_assert_uchar_ge(next(), 5);
    cester_assert_uchar_lt(next(), 7);
    cester_assert_uchar_le(next(), 7);
    cester_assert_cmp_uchar(next(), ==, 8, "%d %s %d");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_short_once, _,
    calls = 0;
    cester_assert_short_eq(1, next());
    cester_assert_short_eq(next(), 2);
    cester_assert_short_ne(next(), 4);
    cester_assert_short_gt(next(), 3);
    cester_assert_short_ge(next(), 5);
    cester_assert_short_lt(next(), 7);
    cester_assert_short_le(next(), 7);
    cester_assert_cmp_short(next(), ==, 8, "%d %s %d");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_ushort_once, _,
    calls = 0;
    cester_assert_ushort_eq(1, next());
    cester_assert_ushort_eq(next(), 2);
    cester_assert_ushort_ne(next(), 4);
    cester_assert_ushort_gt(next(), 3);
    cester_assert_ushort_ge(next(), 5);
    cester_assert_ushort_lt(next(), 7);
    cester_assert_ushort_le(next(), 7);
    cester_assert_cmp_ushort(next(), ==, 8, "%d %s %d");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_int_once, _,
    calls = 0;
    cester_assert_int_eq(1, next());
    cester_assert_int_eq(next(), 2);
    cester_assert_int_ne(next(), 4);
    cester_assert_int_gt(next(), 3);
    cester_assert_int_ge(next(), 5);
    cester_assert_int_lt(next(), 7);
    cester_assert_int_le(next(), 7);
    cester_assert_cmp_int(next(), ==, 8, "%d %s %d");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_uint_once, _,
    calls = 0;
    cester_assert_uint_eq(1, next());
    cester_assert_uint_eq(next(), 2);
    cester_assert_uint_ne(next(), 4);
    cester_assert_uint_gt(next(), 3);
    cester_assert_uint_ge(next(), 5);
    cester_assert_uint_lt(next(), 7);
    cester_assert_uint_le(next(), 7);
    cester_assert_cmp_uint(next(), ==, 8, "%u %s %u");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_long_once, _,
    calls = 0;
    cester_assert_long_eq(1, next());
    cester_assert_long_eq(next(), 2);
    cester_assert_long_ne(next(), 4);
    cester_assert_long_gt(next(), 3);
    cester_assert_long_ge(next(), 5);
    cester_assert_long_lt(next(), 7);
    cester_assert_long_le(next(), 7);
    cester_assert_cmp_long(next(), ==, 8, "%ld %s %ld");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_ulong_once, _,
    calls = 0;
    cester_assert_ulong_eq(1, next());
    cester_assert_ulong_eq(next(), 2);
    cester_assert_ulong_ne(next(), 4);
    cester_assert_ulong_gt(next(), 3);
    cester_assert_ulong_ge(next(), 5);
    cester_assert_ulong_lt(next(), 7);
    cester_assert_ulong_le(next(), 7);
    cester_assert_cmp_ulong(next(), ==, 8, "%lu %s %lu");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_llong_once, _,
    calls = 0;
    cester_assert_llong_eq(1, next());
    cester_assert_llong_eq(next(), 2);
    cester_assert_llong_ne(next(), 4);
    cester_assert_llong_gt(next(), 3);
    cester_assert_llong_ge(next(), 5);
    cester_assert_llong_lt(next(), 7);
    cester_assert_llong_le(next(), 7);
    cester_assert_cmp_llong(next(), ==, 8, "%lld %s %lld");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_ullong_once, _,
    calls = 0;
    cester_assert_ullong_eq(1, next());
    cester_assert_ullong_eq(next(), 2);
    cester_assert_ullong_ne(next(), 4);
    cester_assert_ullong_gt(next(), 3);
    cester_assert_ullong_ge(next(), 5);
    cester_assert_ullong_lt(next(), 7);
    cester_assert_ullong_le(next(), 7);
    cester_assert_cmp_ullong(next(), ==, 8, "%llu %s %llu");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_float_once, _,
    calls = 0;
    cester_assert_float_eq(1, next());
    cester_assert_float_eq(next(), 2);
    cester_assert_float_ne(next(), 4);
    cester_assert_float_gt(next(), 3);
    cester_assert_float_ge(next(), 5);
    cester_assert_float_lt(next(), 7);
    cester_assert_float_le(next(), 7);
    cester_assert_cmp_float(next(), ==, 8, "%f %s %f");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_double_once, _,
    calls = 0;
    cester_assert_double_eq(1, next());
    cester_assert_double_eq(next(), 2);
    cester_assert_double_ne(next(), 4);
    cester_assert_double_gt(next(), 3);
    cester_assert_double_ge(next(), 5);
    cester_assert_double_lt(next(), 7);
    cester_assert_double_le(next(), 7);
    cester_assert_cmp_double(next(), ==, 8, "%f %s %f");
    cester_assert_true(calls == 8);
)

CESTER_TEST(evaluates_ldouble_once, _,
    calls = 0;
    cester_assert_ldouble_eq(1, next());
    cester_assert_ldouble_eq(next(), 2);
    cester_assert_ldouble_ne(next(), 4);
    cester_assert_ldouble_gt(next(), 3);
    cester_assert_ldouble_ge(next(), 5);
    cester_assert_ldouble_lt(next(), 7);
    cester_assert_ldouble_le(next(), 7);
    cester_assert_cmp_ldouble(next(), ==, 8, "%Lf %s %Lf");
    cester_assert_true(calls == 8);
)

CESTER_TEST(operators, _,
    calls = 0;
    cester_assert_cmp_int(next(), !=, 2, "%d %s %d");
    cester_assert_cmp_int(next(), >, 1, "%d %s %d");
    cester_assert_cmp_int(next(), >=, 3, "%d %s %d");
    cester_assert_cmp_int(next(), <, 5, "%d %s %d");
    cester_assert_cmp_int(next(), <=, 5, "%d %s %d");
    cester_assert_true(calls == 5);
)

CESTER_TEST(int_lt_fails, _, cester_assert_int_lt(2, 2); )
CESTER_TEST(int_le_fails, _, cester_assert_int_le(3, 2); )
CESTER_TEST(int_gt_fails, _, cester_assert_int_gt(2, 2); )
CESTER_TEST(int_ge_fails, _, cester_assert_int_ge(1, 2); )
CESTER_TEST(int_eq_fails, _, cester_assert_int_eq(1, 2); )
CESTER_TEST(int_ne_fails, _, cester_assert_int_ne(2, 2); )
CESTER_TEST(cmp_ge_fails, _, cester_assert_cmp_int(1, >=, 2, "%d %s %d"); )
CESTER_TEST(cmp_ne_fails, _, cester_assert_cmp_int(2, !=, 2, "%d %s %d"); )

CESTER_OPTIONS(
    CESTER_TEST_SHOULD_FAIL(int_lt_fails);
    CESTER_TEST_SHOULD_FAIL(int_le_fails);
    CESTER_TEST_SHOULD_FAIL(int_gt_fails);
    CESTER_TEST_SHOULD_FAIL(int_ge_fails);
    CESTER_TEST_SHOULD_FAIL(int_eq_fails);
    CESTER_TEST_SHOULD_FAIL(int_ne_fails);
    CESTER_TEST_SHOULD_FAIL(cmp_ge_fails);
    CESTER_TEST_SHOULD_FAIL(cmp_ne_fails);
)
