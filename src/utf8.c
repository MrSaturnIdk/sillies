/** UTF-8 byte inspections */

#include <stdio.h>

void printBytes(const char* str) {
	size_t i = 0;

	printf("Bytes for '%s':\n", str);
	for (i = 0; str[i]; ++i) {
		printf("%#x ", (unsigned char)str[i]);
	}
	printf("%#x\n", (unsigned char)'\0');
}

int main(void) {
	puts("UTF-8 byte inspection:");
	printBytes("😭");
	printBytes("✌️");
	return 0;
}
