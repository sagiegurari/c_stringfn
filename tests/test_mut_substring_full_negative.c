#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  char *input  = strdup("test");
  char *string = stringfn_mut_substring(input, -4, 4);

  assert_string_equal(string, "test");

  free(input);
}


int main(void)
{
  test_run(test_impl);
}

