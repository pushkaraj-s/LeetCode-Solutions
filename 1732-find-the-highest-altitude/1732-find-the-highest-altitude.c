int largestAltitude(int* gain, int gainSize) {
    //Create a temp variable
    //Traverse through the array by adding all elements
    //Keep one if condition to store highest value
    //Return this value

    int prevGain = 0, currGain = 0; //starts with Zero

    if(gainSize == 0){
        return 0;
    }

    for(int i=0; i < gainSize; i++){
        currGain = currGain + gain[i];
        if(currGain > prevGain){ //0 -> -5 -> -4 -> 1 -> 1 -> -6
            prevGain = currGain;
        }
    }

    return prevGain;
}