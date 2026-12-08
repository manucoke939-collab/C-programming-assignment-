#include <stdio.h>
#include <string.h>

int main()
{
	FILE*file;
	char bookTitle[100];
	
	printf("Enter the title of the borrowed book:");
	fgets(bookTitle,sizeof(bookTitle),stdin);
	
	bookTitle[strcspn(bookTitle,"\n")]='\0';
	
	file=fopen("borrowed_books.txt","a");
	if(file==NULL)
	{
		printf("Error opening the file!\n");
		return 1;
	}
	
	fprintf(file,"%s\n",bookTitle);
	
	fclose(file);
	
	printf("Book title successfully stored!\n");
	
	return 0;
}