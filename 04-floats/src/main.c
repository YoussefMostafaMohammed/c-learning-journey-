#include <stdio.h>
#include <stdint.h>
int main()
{
  uint32_t u=1;
  size_t size_u=sizeof u;
  printf("sizeof uint32_t = %zu (%zu bits)\n",size_u,size_u*8);
  printf("u: %u\n",u);
  for(size_t i=0;i<32;++i){
    size_t bit_idx = 31-i;
    uint32_t u_bit = (u>>bit_idx) & 1u;
    printf("%u",u_bit);
  }
  printf("\n");

  // doing the same thing with float won't work as you can't do bit manibulation on floats
  float f = 0.1f;
  size_t size_f=sizeof f;
  printf("sizeof float = %zu (%zu bits)\n",size_f,size_f*8);
  printf("f: %.32f\n",f);
  //for(size_t i=0;i<32;++i){
  // size_t bit_idx = 31-i;
  //  uint32_t f_bit = (f>>bit_idx) & 1u;
  //printf("%u",f_bit);
  //}
  //printf("\n");
  

  // we can use pointers to point to the place where the float is located
  float *fp =&f;
  printf("fp= %p\n",fp);
  uint32_t *up= (uint32_t*) fp;
  printf("up= %p\n",up);
  u=(uint32_t)up;
  for(size_t i=0;i<32;++i){
    size_t bit_idx = 31-i;
    uint32_t u_bit = (u>>bit_idx) & 1u;
    printf("%u",u_bit);
  }
  printf("\n");

 
  
  

  return 0;
}
