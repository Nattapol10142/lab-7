#include <stdio.h>
void printhead(int h);
void printbody(int h ,int w);

int main (){
	int h,w;
	scanf("%d %d",&h,&w);
	printhead(h);
	printbody(h,w);
	printhead(h);
	
	
}

void printhead(int h){
	for(int i = 0;i < h;i++){
		printf("*");
	}
	printf("\n");	
}
void printbody(int h,int w){
	for(int i = 0;i < w-2;i++){
		for(int j = 0;j < h;j++){
			if (j == 0 || j == h-1)
				printf("*");
			else 
				printf(" ");
		}
	printf("\n");
	}
}	
	

