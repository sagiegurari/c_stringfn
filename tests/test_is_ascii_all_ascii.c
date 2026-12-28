#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  assert_true(stringfn_is_ascii("190azAZ-=_+"));
}


int main(void)
{
  test_run(test_impl);
}

