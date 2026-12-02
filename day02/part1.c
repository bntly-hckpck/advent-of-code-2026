#include <stdio.h>

int main(){

	int position = 0; 
	int distance = 0;
	int i;
	char colors[] = {'r', 'o', 'y', 'g', 'b', 'v'};
	char puzzleInput[] = "ogogbrrrbg"; // full input omitted
	
	for (i = 0; i < sizeof(puzzleInput) - 1; i++){
		do {
			position++;
			distance++;
			if (position == 6){
				position = 0;
			}
		} while(colors[position] != puzzleInput[i]);
	}
	printf("Total traveled distance: %d.", distance);
	return 0;
}
