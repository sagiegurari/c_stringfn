#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char *string = stringfn_trim_start("             123             ");

  assert_string_equal(string, "123             ");

  free(string);
}


int main(void)
{
  test_run(test_impl);
}

