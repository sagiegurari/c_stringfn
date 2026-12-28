#include "stringfn.h"
#include "test.h"


void test_impl(void)
{
  stringfn_mut_to_uppercase(NULL);
}


int main(void)
{
  test_run(test_impl);
}

