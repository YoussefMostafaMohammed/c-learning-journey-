#include "vec.h"

float vec_dot(Vec a, Vec b){
  return ((a.x *b.x) + (b.x * b.y));
}
