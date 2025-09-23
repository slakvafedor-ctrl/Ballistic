#include <stdio.h>
#include <math.h>
#define PI 3,1415
#define g 9,8
float  gr(float grad);
float t(float v);
float L(float v, float rad);
float H(float v, float rad);
int main (){
float grad, v, L,H,rad,t;
scanf("%d%d", &grad, &v);
rad = gr(grad);
t = t(v);
L= L(v,rad);
H= H(v, rad);
printf ("%d\n %d\n %d\n",t,L,H);
return 0;
}


