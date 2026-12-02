/**************************************
*Автор: Луцаев Владислав Николаевич   *
*Лабораторная: Обработка массивов     *
*Группа: ПИ-261                       *
*Вариант: 14                          *
**************************************/

#include <iostream>

using namespace std;

int main() {
  int matrix[100][100];
  int rows, columns;
  int maxSum, minSum;
  int maxRow, minRow;

  cout << "Enter number of rows: ";
  cin >> rows;

  cout << "Enter number of columns: ";
  cin >> columns;

  cout << "Enter elements of matrix:" << endl;

  for (int rowIndex = 0; rowIndex < rows; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < columns; ++columnIndex) {
      cin >> matrix[rowIndex][columnIndex];
    }
  }

  cout << "Matrix:" << endl;

  for (int rowIndex = 0; rowIndex < rows; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < columns; ++columnIndex) {
      cout << matrix[rowIndex][columnIndex] << "\t";
    }
    cout << endl;
  }

  maxSum = 0;

  for (int columnIndex = 0; columnIndex < columns; ++columnIndex) {
    maxSum += matrix[0][columnIndex];
  }

  minSum = maxSum;
  maxRow = 0;
  minRow = 0;

  for (int rowIndex = 1; rowIndex < rows; ++rowIndex) {
    int currentSum = 0;

    for (int columnIndex = 0; columnIndex < columns; ++columnIndex) {
      currentSum += matrix[rowIndex][columnIndex];
    }

    if (currentSum > maxSum) {
      maxSum = currentSum;
      maxRow = rowIndex;
    }

    if (currentSum < minSum) {
      minSum = currentSum;
      minRow = rowIndex;
    }
  }

  cout << "Row with max sum:" << endl;

  for (int columnIndex = 0; columnIndex < columns; ++columnIndex) {
    cout << matrix[maxRow][columnIndex] << "\t";
  }

  cout << endl
       << "Number of row: " << maxRow + 1 << endl
       << "Summary of elements: " << maxSum << endl
       << endl
       << "Row with min sum:" << endl;

  for (int columnIndex = 0; columnIndex < columns; ++columnIndex) {
    cout << matrix[minRow][columnIndex] << "\t";
  }

  cout << endl
       << "Number of row: " << minRow + 1 << endl
       << "Summary of elements: " << minSum << endl;

  return 0;
}