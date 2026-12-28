#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char *string = stringfn_substring("test", -4, 4);

  assert_string_equal(string, "test");

  free(string);
}


int main(void)
{
  test_run(test_impl);
}

