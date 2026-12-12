
#include "rnd.h"
#include <stdlib.h>

float generate_rndf(void){
  return (float) ( (float) rand()/(float) RAND_MAX);
}

