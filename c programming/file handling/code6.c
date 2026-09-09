//mods of file handling
// FileMode : r w a r+ w+ a+ rb wb ab rb+ wb+ ab+

#include <stdio.h>

void main(){

	FILE *fp1 = fopen("xyz.txt","r");
	FILE *fp2 = fopen("c2w.txt","a");

	fputs("java",fp2);
		

}
