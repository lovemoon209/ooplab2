#include "matrix.h"
#include <iomanip>
#include <stdexcept>

SquareMatrix::SquareMatrix(int size) : n(size), data(nullptr) {
  if (size > 0) {
    data = new float[n * n]{0};
  }
}

SquareMatrix::~SquareMatrix() { delete[] data; }

bool SquareMatrix::Init(int size) {
  if (size <= 0)
    return false;
  delete[] data;
  n = size;
  data = new float[n * n]{0};
  return true;
}

void SquareMatrix::setElement(int i, int j, float value) {
  if (i < 0 || i >= n || j < 0 || j >= n)
    throw out_of_range("Індекс поза межами матриці!");
  data[i * n + j] = value;
}

float SquareMatrix::getElement(int i, int j) const {
  if (i < 0 || i >= n || j < 0 || j >= n)
    throw out_of_range("Індекс поза межами матриці!");
  return data[i * n + j];
}

void SquareMatrix::Read() {
  cout << "Введіть порядок матриці: ";
  int size;
  cin >> size;
  while (!Init(size)) {
    cout << "Некоректний розмір! Спробуйте ще раз: ";
    cin >> size;
  }
  cout << "Введіть елементи матриці (" << n << "x" << n << "):\n";
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      cin >> data[i * n + j];
}

void SquareMatrix::Display() const {
  cout << "Матриця:" << endl;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cout << setw(6) << data[i * n + j];
    }
    cout << endl;
  }
}

float SquareMatrix::trace() const {
  float sum = 0;
  for (int i = 0; i < n; i++)
    sum += data[i * n + i];
  return sum;
}

float SquareMatrix::sumAboveDiagonal() const {
  float sum = 0;
  for (int i = 0; i < n; i++)
    for (int j = i + 1; j < n; j++)
      sum += data[i * n + j];
  return sum;
}

float SquareMatrix::sumBelowDiagonal() const {
  float sum = 0;
  for (int i = 1; i < n; i++)
    for (int j = 0; j < i; j++)
      sum += data[i * n + j];
  return sum;
}
