#include <stdio.h>

long convert(long h, long m, long s);

int main(){
	long h , m , s, rs;
	scanf("%ld %ld %ld",&h,&m,&s);
	rs = convert(h,m,s);
	printf("%d",rs);
}
long convert(long h, long m, long s){
	long r;
	r = (h*3600)+(m*60)+s;
	return r;	
}
