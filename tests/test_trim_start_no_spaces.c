#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  char *string = stringfn_trim_start("123  abc");

  assert_string_equal(string, "123  abc");
  assert_num_equal(strlen(string), 8);

  free(string);
}


int main(void)
{
  test_run(test_impl);
}

