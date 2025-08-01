#include <iostream>
#include <iostream>

int towerOfHanoi(int n, char source, char destination, char auxiliary) {
  if (n == 1) {
    std::cout << "Move disk 1 from " << source << " to " << destination << std::endl;
    return 1;
  }

  int moves = 0;
  moves += towerOfHanoi(n - 1, source, auxiliary, destination);
  std::cout << "Move disk " << n << " from " << source << " to " << destination << std::endl;
  moves++;
  moves += towerOfHanoi(n - 1, auxiliary, destination, source);

  return moves;
}

int main() {
  int numDisks;

  std::cout << "Enter the number of disks: ";
  std::cin >> numDisks;

  std::cout << "Tower of Hanoi solution:" << std::endl;
  int totalMoves = towerOfHanoi(numDisks, 'A', 'C', 'B');

  std::cout << "Total number of moves: " << totalMoves << std::endl;

  return 0;
}
