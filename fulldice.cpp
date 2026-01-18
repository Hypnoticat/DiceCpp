#include <stdio.h>
#include <ctime>
#include <math.h>
#define DEBUG 0

class Dice {
    int numSides, rolledNumber;
    public:
        Dice(int sides);
        Dice(){};
        int getSides();
        void roll();
        void printResult(int guess);
};

int Dice::getSides(){
    return numSides;
}

Dice::Dice(int sides) {
    if(sides >= 2){
        numSides = sides;
    }
    else{
        printf("You can't create a Dice with less than two sides. A default value of, 6 is chosen.");
        numSides = 6;
    }
}

void Dice::printResult(int guess) {
    if (rolledNumber - guess != 0){
        printf("Better luck next time! the dice rolled %i\n", rolledNumber);
    }
    else{
        printf("Lucky you! You WON.\n");
    }
}

void Dice::roll() {
    rolledNumber = (rand() % numSides) + 1;
    if(DEBUG){
        printf("The dice just rolled and saved a %i\n", rolledNumber);
    }
}

int makeAGuess(Dice d) {
    int guess;
    printf("Make a guess from 1 to %i\n", d.getSides());
    scanf("%i", &guess);
    return guess;
}

int main() {
    srand(time(NULL));
    int numSides = 0;
    printf("Enter the number of sides: ");
    scanf("%d", &numSides);
    Dice sixSidedDice(numSides);
    sixSidedDice.roll();
    int guess = makeAGuess(sixSidedDice);
    sixSidedDice.printResult(guess);
    return 0;
}