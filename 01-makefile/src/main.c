#include "stdio.h"
#include "stdlib.h"
#include "time.h"
#include "rnd.h"
#include "vec.h"
int main()
{
  srand((unsigned int)time(NULL));
  printf("you won %0.2f\n",generate_rndf());
  printf("the dotProduct answer is %f\n", vec_dot((Vec){5.6f, 4.3f}, (Vec){2.1f, 3.7f}));
  return 0;
}
