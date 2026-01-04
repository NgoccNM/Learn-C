#include<stdio.h>
int main(){
	//step 1
	FILE* file;
	int count =0;
	// open - create new file
	char fname[100] = "d:\\text_file.txt";
	//file=fopen(fname,"w"); creater file
	file=fopen(fname,"r"); // read
	// check exits
	/*
	if (file == NULL){
		printf("\nCan not create a new file \"%s\",plz check filename or path correctly",fname);
		
	}else{ // OK, can write something into file
		fprintf(file,"\nHello World\nHow are you today\nToday is Monday\nTomorrow iss Tuesday!");
		printf("\nCreated file successfully");
		// close file
		fclose(file);
	}*/
	// check file
	if(file == NULL){
		printf("Can not read the file \"%s\", plz check filename or path correctly!",fname);
	}else { // OK, can read file
		while(!feof(file)){
			// line by character
			char c = fgetc(file); // read each char
// line by line
//			char line[300];
	//		fgets(line,300,file);
			printf("%c",c); // %c,c to read each char
			int i,j;
			for(i=0;i<10000;i++){ // 2 vong for de tao delay
				for(j=0;j<10000;j++){
				}
			}
		/*	count++;
			if(count %4==3){
				rewind(file);
			}*/
		}
		// close
		fclose(file);
		
		
		
		
	}
	return 0;
}