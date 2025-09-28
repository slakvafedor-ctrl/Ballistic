#include <stdio.h>
#include <math.h>
#include "ph.h"
int main (){
float grad, v, L,H,rad,t;
scanf("%f%f", &grad, &v);
rad = gr(grad);
t = tp1(v, rad);
L= Lp(v,rad);
H= Hp(v, rad);
printf ("%f\n %f\n %f\n",t,L,H);
return 0;
}


