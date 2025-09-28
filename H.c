#include "ph.h"
#include <math.h>
float Hp(float v, float rad){
return  (v*v*sin(rad)*sin(rad)/(2*g));
}
