#include <stdio.h>
#include<string.h>

int main(){
char fn[4][10]={"apple","banana","grapes","kiwi"};

for(int i=0;i<4;i++){
		puts(fn[i]);
     for(int j=0;fn[i][j]!='\0';j++){
     	printf("%c \n",fn[i][j]);
	 }
}
}