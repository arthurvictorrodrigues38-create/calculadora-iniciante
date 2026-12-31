#include <cmath>
#include <iostream>
int main() {
  char op;
  double a;
  double x;
  std::cout << "digite seu numero: ";
  if (!(std::cin >> a)) {
    std::cerr << "ERROR: numero invalido";
    return 1;
  }
  std::cout << "digite sua operacao: ";
  std::cin >> op;
  std::cout << "digite seu segundo numero: ";
  if (!(std::cin >> x)) {
    std::cerr << "ERROR: numero invalido";
    return 1;
  }
  switch (op) {
  case '+':
    std::cout << "Resultado: " << (a + x) << '\n';
    break;
  case '-':
    std::cout << "Resultado: " << (a - x) << '\n';
    break;
    // missclick desgraçado
  case '/':
    if (x == 0) {
      std::cerr << "ERROR: Resultado indefinido" << '\n';
      return 1;
    } else {
      std::cout << "Resultado: " << (a / x) << '\n';
    }
    break;
  case '*':
  case 'x':
    std::cout << "Resultado: " << (a * x) << '\n';
    break;
  case '^':
    std::cout << "Resultado: " << std::pow(a, x) << '\n';
    break;
  case 'r':
    std::cout << "Resultado: " << std::sqrt(a) << '\n';
    break;
  default:
    std::cerr << "ERROR: operacao invalida" << '\n';
    return 1;
  }
  return 0;
}
