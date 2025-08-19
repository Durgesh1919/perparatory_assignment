// Q13. Declare an Array of type char* and initialize it with a few strings (hardcoded). Display the strings which are duplicated in that array. (Hint: use strcmp())


#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);

    char names[n][50];  // array of strings (each max 49 chars)

    // Input strings from user
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%s", names[i]);
    }

    // Find duplicates
    printf("\nDuplicate strings are:\n");
    int found = 0;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(names[i], names[j]) == 0) {
                printf("%s\n", names[i]);
                found = 1;
                break;  // avoid printing same duplicate multiple times
            }
        }
    }

    if (!found) {
        printf("No duplicates found.\n");
    }

    return 0;
}
