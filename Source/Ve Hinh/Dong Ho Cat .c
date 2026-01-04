/*#include <stdio.h>

int main() {
	int i, j, rows;

	scanf("%d", &rows);

	for(i=1; i<=rows; i++) {
		for(j=1; j<i; j++) {
			printf(" ");
		}
		for(j=1; j<=(rows*2 -(2*i-1)); j++) {
			printf("*");
		}
		printf("\n");
	}
	for(i=1; i<=rows; i++) {
		for(j=i; j<rows; j++) {
			printf(" ");
		}
		for(j=1; j<=(2*i-1); j++) {
			printf("*");
		}
		printf("\n");
	}

	return 0;
} */

//  *********
//   *******
//    *****
//     ***
//      *
//     ***
//    *****
//   *******
//  *********
#include <stdio.h>
int main() {
	int i, j, rows;

	scanf("%d", &rows);

	for(i=1; i<=rows; i++) {
		for(j=1; j<i; j++) {
			printf(" ");
		}
		for(j=1; j<=(rows*2 - (2*i-1)); j++) {
			if(i==1 || j==1 || j==(rows*2 - (2*i - 1))) {
				printf("*");
			} else {
				printf(" ");
			}
		}
		printf("\n");
	}
	for(i=1; i<=rows; i++) {
		for(j=i; j<rows; j++) {
			printf(" ");
		}
		for(j=1; j<=(2*i-1); j++) {
			if(i==rows || j==1 || j==(2*i-1)) {
				printf("*");
			} else {
				printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}

//*********
// *     *
//  *   *
//   * *
//    *
//   * *
//  *   *
// *     *
//*********


