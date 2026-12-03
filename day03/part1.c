#include <stdio.h>

int main(){
	
	int i, j, length;
	int squares = 0;
  char M[141][141];
	FILE* file;
	file = fopen("day3part1input.txt", "r");
  
	if(file == NULL){
		printf("error, try again.");
		return 1;
	}
	
	for(i = 0; i < 141; i++){
		for(j = 0; j < 141; j++){
			M[i][j] = fgetc(file);
		}
		fgetc(file);
	}
	
	for(i = 0; i < 141; i++){
		for(j = 0; j < 141; j++){
			if (M[i][j] == '#'){
				for(length = 1; length < 141; length++){
					if ((i + length) > 140 || (j + length) > 140){
						break;					
					}
					if ((M[i][j + length] == '#') && (M[i + length][j] == '#') && (M[i + length][j + length] == '#')){
						squares++;
					}
				}
			}
		}
	}
  
	fclose(file);
	printf("Total squares: %d", squares);
	return 0;
}
