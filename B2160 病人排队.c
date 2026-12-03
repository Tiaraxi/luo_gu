#include<stdio.h>

struct Ill{
	char id[8];
	int year;
	int order;
};

int main(){
	struct Ill ill[100];
	
	int n;
	struct Ill t;
	scanf("%d", &n);
	
	int i, j;
	for(i = 0; i < n; i++){
		scanf("%s %d", ill[i].id, &ill[i].year);
		ill[i].order = i + 1;
	} 
	
	for(j = 0; j < n - 1; j++){
		for(i = 0; i < n - 1 - j; i++){
			int n_swap = 0;
			
			int a_old = (ill[i].year >= 60);
            int b_old = (ill[i+1].year >= 60);
        
        if(a_old && !b_old){
            n_swap = 0;                    
        }
        else if(!a_old && b_old){
            n_swap = 1;                    
        }
        else if(a_old && b_old){
            if(ill[i].year != ill[i+1].year){
                if(ill[i].year < ill[i+1].year) n_swap = 1;    
            }
            else{
                if(ill[i].order > ill[i+1].order) n_swap = 1;  
            }
        }
        else{
            if(ill[i].order > ill[i+1].order) n_swap = 1;      
        }
			if(n_swap){
		        
		        t = ill[i];
		        ill[i] = ill[i + 1];
		        ill[i + 1] = t;
	        }
		}
	}
	
	for(i = 0; i < n; i++){
		printf("%s\n", ill[i].id);
	}
	return 0;
}
