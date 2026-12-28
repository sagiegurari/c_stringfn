#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char *string = stringfn_to_uppercase(NULL);

  assert_true(string == NULL);
}


int main(void)
{
  test_run(test_impl);
}

