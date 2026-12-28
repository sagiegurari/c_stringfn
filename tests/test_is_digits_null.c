#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  assert_true(!stringfn_is_digits(NULL));
}


int main(void)
{
  test_run(test_impl);
}

