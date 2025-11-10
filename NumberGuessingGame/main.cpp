#include <iostream>
#include <ctime>

int main() {
   srand(time(0));

   int randNum = rand() % 5 + 1;
   int guessNum;

   std::cout << "Insert the number you think it is" << std::endl;
   std::cin >> guessNum;

   if (guessNum == randNum) {
      std::cout << "You win!" << std::endl;
      std::cout << "The number was " << guessNum << std::endl;
   }

   else {
      std::cout << "You lose!" << std::endl;
      std::cout << "The number was " << randNum << std::endl;
   }
}