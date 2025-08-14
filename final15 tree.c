#include <stdio.h>


int main() {
    
int N;

scanf("%d",&N);
int treerow1 = (N/2) + 6;

int treerow2 = 5;
int treewidth = N;

int treerow1width = 2*(treerow1 - 1) +1;


for(int i=0;i<treerow1;i++){

    int startrow = 2*i + 1;

    int leadingspace =(treerow1width - startrow) /2;

    for(int j =0; j< leadingspace; j++){
        printf(" ");


    }

    for(int j = 0; j<startrow;j++){


        printf("*");
    }

    printf("\n");
}


int rowspace = (treerow1width - treewidth) /2;


for(int i=0;i<treerow2;i++){

    for(int j =0; j<rowspace;j++){

        printf(" ");
    }

    for(int j =0; j<treewidth;j++){

        printf("*");
    }

    printf("\n");
}
    return 0;
}
