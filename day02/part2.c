#include <stdio.h>

int main(){
	int position = 0; 
	int distance = 0;
	int i, j;
	char colors[] = {'r', 'o', 'y', 'g', 'b', 'v'};
	char puzzleInput[] = "ogogbrrrbg"; // full input omitted
	int colorCounts[] = {0, 0, 0, 0, 0, 0};
	
	for (i = 0; i < sizeof(puzzleInput) - 1; i++){
		for (j = 0; j < sizeof(colors); j++){
			if (puzzleInput[i] == colors[j]){
				colorCounts[j]++;
			}
		}
	}
	
	for (i = 0; i < sizeof(puzzleInput) - 1; i++){
		int target = position;
		int step = 6; 
		while(colorCounts[target] == 0){
			target--;
			step--;
			if (target == -1){
				target = 5;
			}
		}
		position = target;
		distance += step;
		colorCounts[target]--;
	}
	printf("Total traveled distance: %d.", distance);
	return 0;
}
