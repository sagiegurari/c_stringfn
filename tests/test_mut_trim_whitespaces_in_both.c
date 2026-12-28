#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  char *input  = strdup("      \r\n\t       123     \r\n\t        ");
  char *string = stringfn_mut_trim(input);

  assert_string_equal(string, "123");
  assert_num_equal(strlen(string), 3);

  free(input);
}


int main(void)
{
  test_run(test_impl);
}

