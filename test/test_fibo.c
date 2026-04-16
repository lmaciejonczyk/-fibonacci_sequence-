#include <stdint.h>

#include "unity.h"
#include "fibo.h"

void setUp(void) {}
void tearDown(void) {}

/* Classic Fibonacci: fibo(0)=0, fibo(1)=1, fibo(n)=fibo(n-1)+fibo(n-2) */
static void test_fibo_small_values(void)
{
    TEST_ASSERT_EQUAL_UINT32(0, fibo(0));
    TEST_ASSERT_EQUAL_UINT32(1, fibo(1));
    TEST_ASSERT_EQUAL_UINT32(1, fibo(2));
    TEST_ASSERT_EQUAL_UINT32(2, fibo(3));
    TEST_ASSERT_EQUAL_UINT32(3, fibo(4));
    TEST_ASSERT_EQUAL_UINT32(5, fibo(5));
    TEST_ASSERT_EQUAL_UINT32(8, fibo(6));
    TEST_ASSERT_EQUAL_UINT32(13, fibo(7));
}

static void test_fibo_larger_indices(void)
{
    TEST_ASSERT_EQUAL_UINT32(55, fibo(10));
    TEST_ASSERT_EQUAL_UINT32(6765, fibo(20));
    TEST_ASSERT_EQUAL_UINT32(832040, fibo(30));
}

static void test_fibo_fits_uint32(void)
{
    TEST_ASSERT_EQUAL_UINT32(267914296u, fibo(42));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_fibo_small_values);
    RUN_TEST(test_fibo_larger_indices);
    RUN_TEST(test_fibo_fits_uint32);
    return UNITY_END();
}
