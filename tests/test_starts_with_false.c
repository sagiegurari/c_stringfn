#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  bool result = stringfn_starts_with("1234", "234");

  assert_true(!result);
}


int main(void)
{
  test_run(test_impl);
}

