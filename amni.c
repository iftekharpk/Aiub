#include <stdio.h> 

int main() {
    int N; 

   
    scanf("%d", &N);

  
    int foliage_rows = (N / 2) + 6;

   
    int trunk_rows = 5;
   
    int trunk_width = N;

   
    int widest_foliage_width = 2 * (foliage_rows - 1) + 1;

   
    for (int i = 0; i < foliage_rows; i++) {
        

        int stars_in_row = 2 * i + 1;

        
        int leading_spaces = (widest_foliage_width - stars_in_row) / 2;
        for (int j = 0; j < leading_spaces; j++) {
            printf(" ");
        }

        
        for (int j = 0; j < stars_in_row; j++) {
            printf("*");
        }

       
        printf("\n");
    }

    
    int trunk_leading_spaces = (widest_foliage_width - trunk_width) / 2;

   
    for (int i = 0; i < trunk_rows; i++) {
      
        for (int j = 0; j < trunk_leading_spaces; j++) {
            printf(" ");
        }

        
        for (int j = 0; j < trunk_width; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0; 
}