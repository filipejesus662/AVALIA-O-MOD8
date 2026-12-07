#include <stdio.h>
#include <stdlib.h>

int main(){
	FILE *f;
	
	f = fopen("dados.txt", "w");
	if(f!=NULL){
		fputc('A', f);
		fputc('B', f);
		fputc('C', f);
		
		fclose(f);
	}
	return 0;
	
}