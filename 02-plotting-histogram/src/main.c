#include <stdlib.h>
#include "plt.h"

#define SAMPLE_COUNT 10000
#define COLS 80
#define ROWS 16

int main(void){

  float data[SAMPLE_COUNT];
  // init data 
  for(size_t i=0; i < SAMPLE_COUNT; i++)
    data[i]= (float) random() / RAND_MAX;

  plot_hist(data,SAMPLE_COUNT,ROWS,COLS);

  return 0;
}
