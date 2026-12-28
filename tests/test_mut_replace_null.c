#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  stringfn_mut_replace(NULL, 's', 't');
}


int main(void)
{
  test_run(test_impl);
}

