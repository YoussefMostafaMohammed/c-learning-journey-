#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "rng.h"
#include "plt.h"

#define SAMPLE_LEN 100000000
float buffer[SAMPLE_LEN] = {};

int main()
{
  // srand(time(NULL));
  rng_seed(time(NULL),1);
  double mean=0.0f;
  for (int i = 0; i < SAMPLE_LEN; i++)
  {
    buffer[i] = rand_norm_n(7);
    mean+=buffer[i];
  }
  mean/=SAMPLE_LEN;
  
  double var=0.0f, dev, std;
  for (int i = 0; i < SAMPLE_LEN; i++)
  {
    dev=buffer[i]-mean;
    var+=(dev*dev);
  }
  var/=SAMPLE_LEN;
  std=sqrtf(var);

  printf("mean= %0.3f\n",mean);
  printf("var= %0.3f\n",var);
  printf("std= %0.3f\n",std);
  plot_hist(buffer, SAMPLE_LEN, 16, 80);
  return 0;
}
