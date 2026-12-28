#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  assert_true(!stringfn_is_digits(""));
}


int main(void)
{
  test_run(test_impl);
}

