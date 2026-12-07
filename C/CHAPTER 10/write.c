#include <stdio.h>

int main() {
        FILE *fp;
        int i, num=5;
        fp = fopen("avi.txt", "w");
        
        for(i=0;i<=10;i++){
        fprintf(fp, "%d", num*(i+1));
        fprintf(fp,"%c",'\n');
        }

    return 0;
}