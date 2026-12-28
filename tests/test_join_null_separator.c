#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  char **strings = malloc(sizeof(char *) * 3);

  strings[0] = "first line";
  strings[1] = "second line";
  strings[2] = "3rd";
  char *string = stringfn_join(strings, NULL, 0, 3);

  assert_string_equal(string, "first linesecond line3rd");

  free(string);
  free(strings);
}


int main(void)
{
  test_run(test_impl);
}

