#include <iostream>

int main() {

  setlocale(LC_ALL, "rus");

  // Создание массивов
  int firstMassive[6] = { 2, 5, 8, 3, 7, 4 };
  int secondMassive[6] = { 3, 6, 2, 9, 1, 5 };
  int thirdMassive[6];

  // Вывод массивов
  // Вывод Массива A
  std::cout << "Массив A: ";
  for (int indexMassive = 0; indexMassive < 6; indexMassive++) {
    std::cout << firstMassive[indexMassive] << " ";
  }
  std::cout << std::endl;

  // Вывод Массива B
  std::cout << "Массив B: ";
  for (int indexMassive = 0; indexMassive < 6; indexMassive++) {
    std::cout << secondMassive[indexMassive] << " ";
  }
  std::cout << std::endl;

  // Вычисление и вывод массива С
  std::cout << "Массив C (A * B): ";
  for (int indexMassive = 0; indexMassive < 6; indexMassive++) {
    thirdMassive[indexMassive] = firstMassive[indexMassive] * secondMassive[indexMassive];
    std::cout << thirdMassive[indexMassive] << " ";
  }
  std::cout << std::endl;

  // Вычисление суммы каждого массива
  int firstSum = 0, secondSum = 0, thirdSum = 0;

  for (int indexMassive = 0; indexMassive < 6; indexMassive++) {
    firstSum = firstSum + firstMassive[indexMassive];
    secondSum = secondSum + secondMassive[indexMassive];
    thirdSum = thirdSum + thirdMassive[indexMassive];
  }

  // Вывод итоговых результатов
  std::cout << std::endl;
  std::cout << "Сумма массива A: " << firstSum << std::endl;
  std::cout << "Сумма массива B: " << secondSum << std::endl;
  std::cout << "Сумма массива C: " << thirdSum << std::endl;

  return 0;
}