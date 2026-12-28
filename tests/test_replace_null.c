#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char *string = stringfn_replace(NULL, 's', 't');

  assert_true(string == NULL);
}


int main(void)
{
  test_run(test_impl);
}

