#include "stringfn.h"
#include "test.h"
#include <string.h>


void test_impl(void)
{
  char *string = strdup(" 123 abc ABC !@#$%^&*()_+-=\\/?<>| ");

  stringfn_mut_to_lowercase(string);

  assert_string_equal(string, " 123 abc abc !@#$%^&*()_+-=\\/?<>| ");

  free(string);
}


int main(void)
{
  test_run(test_impl);
}

