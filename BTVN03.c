#include<stdio.h>

int main(){
	
	int integer[5] = {12,17,8,9,2};
	
	printf("cac so chan trong mang la:\n");
	
	int i;
	int evan = 0;
	for(i = 0; i < 5; i++){
		if(integer[i] % 2 == 0){
			printf("%d\n", integer[i]);
			evan = 1;	
		}
		if(!evan){
			printf("mang khong co so chan\n");
		}
	}
	return 0;
}
