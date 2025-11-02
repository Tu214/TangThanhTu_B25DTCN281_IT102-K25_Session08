#include<stdio.h>
#include<math.h>

int main(){
	
	int n;
	int arr[n];
	
	printf("nhap so phan tu co trong mang:");
	scanf("%d", &n);
	
	for(int i=0 ; i<n ; i++){
		printf("nhap phan tu arr[%d]:", i);
		scanf("%d", &arr[i]);
	
	}
	printf("mang sau khi nhap la:");
	for(int i=0 ; i<n ; i++){
		printf("%3d", arr[i]);
	}	
	printf("\n");
	
	printf("cac so nguyen to trong mang la:");
	int havePrime=0;
    for(int i=0 ; i<n ; i++){
     int temp=arr[i];
     int primeNumber=1;
   		if(temp<2){
   			primeNumber=0;
		     }else{
		    	for(int j=2 ; j<=sqrt(temp) ; j++){
		    		if(temp % j == 0){
		    	   	primeNumber = 0;
		    	    break; 
					}
				}
		   }
    if(primeNumber){
	   printf("%3d", temp);   
	   havePrime=1;
    }
	}   
    if(!havePrime){
     	printf("khong co so nguyen to");
	} 
	return 0;
}
