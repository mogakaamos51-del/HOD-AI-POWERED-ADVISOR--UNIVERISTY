
#include <stdio.h>
#include <string.h>

int main()
{
    char s[30], t[20];
    char *found;

    /* Entering the main string */
    puts("Enter the first string:");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    /* Entering the string to be searched */
    puts("Enter the string to be searched:");
    fgets(t, sizeof(t), stdin);
    t[strcspn(t, "\n")] = '\0';

    /* Searching string t in string s */
    found = strstr(s, t);

    if(found)
        printf("Second String is found in the First String at %ld position.\n",
               (long)(found - s));
    else
        printf("-1\n");

    return 0;
}
