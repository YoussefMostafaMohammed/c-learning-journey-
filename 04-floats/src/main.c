#include <stdio.h>
#include <stdint.h>
#include "flt.h"
int main()
{ 
  Bits bits;
  float floats_list[] = {1.0f, 2.0f, 4.0f, 8.0f, 16.0f, 32.0f};
  for(size_t i =0; i< sizeof(floats_list) / sizeof(float); i++)
    float_print_bits(floats_list[i]);

  printf("\n\n");
  // print 70.25
  bits.u=0b01000010100011001000000000000000;
  float_print_bits(bits.f);
  
  // print 4.20
  bits.u=0b01000000100001101000000000000000;
  float_print_bits(bits.f);
 
  // print 420
  bits.u=0b01000011110100100000000000000000;
  float_print_bits(bits.f);
 
  return 0;
}
