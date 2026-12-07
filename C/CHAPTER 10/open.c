#include <stdio.h>

int main() {
        FILE *fp;
        fp = fopen("avi.txt", "r");
        int num;
        fscanf(fp, "%d", &num);
        printf("The number read from the file is: %d", num);
        fclose(fp);

    return 0;
}