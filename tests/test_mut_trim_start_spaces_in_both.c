#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  char *input  = strdup("             123             ");
  char *string = stringfn_mut_trim_start(input);

  assert_string_equal(string, "123             ");

  free(input);
}


int main(void)
{
  test_run(test_impl);
}

