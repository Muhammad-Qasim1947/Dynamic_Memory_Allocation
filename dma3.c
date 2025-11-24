#include <stdio.h>
int main(){
//	malloc()    memory allocation
//	calloc()    continous allocation
//	realloc()    re allocation
//	free()       free memory

// ----------------------------------------------------------------------------------------------------

// malloc()

//int *ptr ;
//ptr = (int*)malloc(5 * sizeof(int));

// ----------------------------------------------------------------------------------------------------

// calloc()

//int i , n ;
//float *ptr ;
//printf("Enter n : ");
//scanf("%d",&n);
//
//ptr = (float*)calloc(n , sizeof(float));
//
//for( i = 0 ; i < n ; i++){
//	printf("%.2f\n",ptr[i]);
//}

// ----------------------------------------------------------------------------------------------------

// free()

//int i , n ;
//float *ptr ;
//printf("Enter n : ");
//scanf("%d",&n);
//
//ptr = (float*)calloc(n , sizeof(float));
//
//for( i = 0 ; i < n ; i++){
//	printf("%.2f\n",ptr[i]);
//}
//
//free(ptr);        // yahan free hogai memory ab ham point krwaskte he kisi aur memory ki taraf
//
//ptr = (float*)calloc(2 , sizeof(float));         // jese ye ham 2 values ke liye access krskte hen
//
//for( i = 0 ; i < 2 ; i++){
//	printf("%.2f\n",ptr[i]);
//}

// ----------------------------------------------------------------------------------------------------

// realloc()
     
//               can increase or decrease memory using same pointer and size
//               free me sab clear hojata he lekin realloc me sirf utna jitna ham likhenge
// syntax : 
// ptr = realloc(ptr,newSize);

// Q : allocate memory for 5 numbers then dinamically increase it to 8 numbers

int *ptr ;
int i ;

ptr = (int*)calloc(5 , sizeof(int));   // before realloc ye 5 number store krpa rha he

printf("Enter 5 Numbers : ");
for(i = 0 ; i < 5 ; i++){
	scanf("%d",&ptr[i]);
}

ptr = realloc(ptr,8);         // pehle 5 numbers hold krskta tha ab ye 8 krskta he 

printf("Enter 8 Numbers : ");
for(i = 0 ; i < 8 ; i++){
	scanf("%d",&ptr[i]);
}
for( i = 0 ; i < 8 ; i++){
	printf("Number %d is : %d\n",i+1,ptr[i]);
}

}
