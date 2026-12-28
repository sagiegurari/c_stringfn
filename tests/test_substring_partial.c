#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char *string = stringfn_substring("test", 1, 2);

  assert_string_equal(string, "es");

  free(string);
}


int main(void)
{
  test_run(test_impl);
}

