/** Ram eater */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	void *tmp = NULL;
	void *using = NULL;
	size_t size = 0;
	int good = 0;

	for (
		(using = malloc(++size)) ? (good = 1) : (good = 0);
		good;
		(tmp = realloc(using, ++size)) ? (using = tmp, good = 1) : (good = 0)
	) {
		printf("Currently consuming %lu bytes\n", (unsigned long)size);
		fflush(stdout);
	}
	free(using);
	printf("Consumed at maximum %lu bytes\n", (unsigned long)--size);
	return 0;
}
