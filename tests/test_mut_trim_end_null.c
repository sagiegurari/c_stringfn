#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char *string = stringfn_mut_trim_end(NULL);

  assert_true(string == NULL);
}


int main(void)
{
  test_run(test_impl);
}

