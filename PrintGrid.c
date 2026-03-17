// Task 2
void PrintGrid(int board[MAX_SIZE][MAX_SIZE], int size){

for (int i = 0; i < size*2+1; i++) {
    printf("#"); // print top border
}
printf("\n"); 

for (int i = 0; i < size; i++) {
        printf("#");
    for( int j = 0; j < size; j++) {
        if(j == size-1) {
            printf("%d", board[i][j]); // print last cell without space
        }
        else{
        printf("%d ", board[i][j]);
     } // print each cell with a space
    }
        printf("#\n");  // print right border and move to next line
    }
for (int i = 0; i < size*2+1; i++) {
    printf("#"); // print bottom border
}
printf("\n");
}
    // for (int i = 0; i <= size; i++) {
    //     for (int j = 0; j <= size; j++) {
    //         if(i == 0 || i == size){
    //             board[i][j] = "##";
    //             printf("%s", board[i][j]);
    //         }
    //         if (j == 0 || j == size){
    //             board[i][j] = "#";
    //             printf("%s", board[i][j]);
    //         }
    //         else{
    //             printf("%d ", board[i][j]);
    //         }
            
    //     }
    //     printf("\n");
    // }