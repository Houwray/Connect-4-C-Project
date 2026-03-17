// Task 1
int FourPos(int values[], int length){
int count = 1; //intisialise count to 1
for (int i = 1; i < length; i++) {
    if (values[i] == values[i-1]){ 
        count ++; // add 1 to count if current value equals previous value
        if (count == 4){
        return i - 3;   // return the index of the first of the four positions
    }

    }
    else{
        count = 1; // reset count to 1 if current value does not equal previous value
    }

}
return -1; // return -1 if no four consecutive positions found
}