#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  char *string = stringfn_trim("             123             ");

  assert_string_equal(string, "123");
  assert_num_equal(strlen(string), 3);

  free(string);
}


int main(void)
{
  test_run(test_impl);
}

