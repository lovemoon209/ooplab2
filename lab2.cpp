#include "matrix.h"
#include <iostream>
using namespace std;

int main() {
  SquareMatrix m;
  m.Read();
  m.Display();

  cout << "Слід матриці: " << m.trace() << endl;
  cout << "Сума вище діагоналі: " << m.sumAboveDiagonal() << endl;
  cout << "Сума нижче діагоналі: " << m.sumBelowDiagonal() << endl;

  return 0;
}
