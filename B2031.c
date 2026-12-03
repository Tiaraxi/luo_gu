#include<stdio.h>
#include<math.h>

int main(){
	double x1, x2, x3;
	double y1, y2, y3;
	double t, sum;
	
	scanf("%lf %lf %lf %lf %lf %lf %lf", &x1, &y1, &x2, &y2, &x3, &y3);
	
	t = x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2);
	sum = fabs(t) / 2;
	
	printf("%.2lf\n", sum);
	return 0;
}
