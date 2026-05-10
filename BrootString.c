#include <stdio.h>
#include <string.h>
void patmatch(char *text, char *pattern) {
	int texts = strlen(text);
	int pat = strlen(pattern);
	int matchCount = 0;
	
	printf("Text: %s\n", text);
	printf("Pattern: %s\n", pattern);
	printf("Matches found at positions: ");
	
	// Slide pattern through text
	for (int i = 0; i <= texts - pat; i++) {
		int j;
		for (j = 0; j < pat; j++) {
			if (text[i + j] != pattern[j]) {
				break;
			}
		}
		if (j == pat) {
			printf("%d ", i);
			matchCount++;
		}
	}
	
	if (matchCount == 0) {
		printf("No matches found");
	}
	printf("\n");
	printf("Total matches: %d\n\n", matchCount);
}
int main() {
	// take input from user
	char text1[100], pattern1[100];
	
	printf("Enter the text: ");
	fgets(text1, sizeof(text1), stdin);
	text1[strcspn(text1, "\n")] = 0;
	
	printf("Enter the pattern: ");
	fgets(pattern1, sizeof(pattern1), stdin);
	pattern1[strcspn(pattern1, "\n")] = 0; 
	patmatch(text1, pattern1);
	
	return 0;
}