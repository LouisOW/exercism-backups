int ovenTime(int timeRequiredInOven = 40) {
    return timeRequiredInOven;
}

/* remainingOvenTime returns the remaining
   minutes based on the actual minutes already in the oven.
*/
int remainingOvenTime(int actualMinutesInOven) {
    return ovenTime()-actualMinutesInOven;
}

/* preparationTime returns an estimate of the preparation time based on the
   number of layers and the necessary time per layer.
*/
int preparationTime(int numberOfLayers) {
    //each layer takes 2 minutes to prepare so multiply numberOfLayers by 2
    return numberOfLayers * 2;
}

// elapsedTime calculates the total time spent to create and bake the lasagna so
// far.
int elapsedTime(int numberOfLayers, int actualMinutesInOven) {
    //time spend preparing layers + how many minutes in oven currently elapsed
    return preparationTime(numberOfLayers)+actualMinutesInOven;
}
