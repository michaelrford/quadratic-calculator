#include <iostream>
#include <cmath>

int main() {
  
  double a = 0;
  double b = 0;
  double c = 0;
  double root1;
  double root2;

  std::cout << "Enter a: ";
  std::cin >> a;

  std::cout << "Enter b: ";
  std::cin >> b;

  std::cout << "Enter c: ";
  std::cin >> c;

  root1 = (-b + std::sqrt(pow(b, 2) - 4 * a * c))/ (2 * a);
  root2 = (-b - std::sqrt(pow(b, 2) - 4 * a * c))/ (2 * a);

  std::cout << "Root 1 is " << root1 << "\n";
  std::cout << "Root 2 is " << root2 << "\n";

  return 0;
}