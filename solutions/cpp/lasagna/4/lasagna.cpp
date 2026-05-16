#include <chrono>

using std::chrono::minutes;

constexpr int PREPARATION_TIME_PER_LAYER = minutes{2}.count();
constexpr int DEFAULT_OVEN_TIME = minutes{40}.count();

// Returns the default oven time (40 minutes)
int ovenTime() { return DEFAULT_OVEN_TIME; }

// Overload: returns a custom oven time
int ovenTime(int requestedOvenTimeInMinutes) { return requestedOvenTimeInMinutes; }

// Returns minutes remaining until cooked, given time already spent in oven
int remainingOvenTime(int minutesSpentInOven) { return ovenTime() - minutesSpentInOven; }

// Returns preparation time in minutes based on number of layers (2 min per layer)
int preparationTime(int numberOfLayers) { return numberOfLayers * PREPARATION_TIME_PER_LAYER; }

// Returns total elapsed time: preparation time + time already spent in oven
int elapsedTime(int numberOfLayers, int minutesSpentInOven) {return preparationTime(numberOfLayers) + minutesSpentInOven;}