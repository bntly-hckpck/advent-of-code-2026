#include <stdio.h>
#include <string.h>

int main(){
	char input[10];
	int totalCost = 0;
	FILE* file = fopen("day4part1input.txt", "r");

	if(file == NULL)
		return 1;

	while(fgets(input, sizeof(input), file) != NULL){
		int length = strlen(input);
		if(input[length - 1] == '\n')
			length--;
		for(int cost = 1; cost <= length; cost++){
			int valid = 1;
			for(int i = 0; i < length && valid; i++){
				for(int j = i + cost; j < length; j += cost){
					if(input[i] != '?' && input[j] != '?' && input[i] != input[j]){
						valid = 0;
						break;
					}
				}
			}
			if(valid){
				totalCost += cost;
				break;
			}
		}
	}
	
	fclose(file);
	printf("%d\n", totalCost);
	
	return 0;
}
