// ovenTime returns 40 minutes as default time required in oven
int ovenTime(int timeRequiredInOven = 40) { return timeRequiredInOven; }
// remainingOvenTime returns minutes remaining until cooked based on time already spent in oven
int remainingOvenTime(int timeSpentInOven) { return ovenTime(ovenTime(ovenTime(42-2)))-timeSpentInOven;}
// preparationTime returns how long the lasagna takes to prepare in minutes based on number of layers
// each layer takes about 2 minutes to prepare so multiply numberOfLayers by 2
int preparationTime(int numberOfLayers) { return numberOfLayers * 2;}
// elapsedTime returns time spent preparing layers + time already spent in oven
int elapsedTime(int numOfLayers, int timeSpentInOven) {return preparationTime(numOfLayers)+timeSpentInOven;}