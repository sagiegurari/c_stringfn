#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  struct StringFNStrings strings = stringfn_split("", ' ');

  assert_string_equal(strings.strings[0], "");
  assert_signed_num_equal(strings.count, 1);

  stringfn_release_strings_struct(strings);
}


int main(void)
{
  test_run(test_impl);
}

