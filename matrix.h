#pragma
#include <iostream>
using namespace std;

class SquareMatrix {
private:
  int n;
  float *data;

public:
  SquareMatrix(int size = 0);
  ~SquareMatrix();

  bool Init(int size);
  void setElement(int i, int j, float value);
  float getElement(int i, int j) const;

  void Read();
  void Display() const;

  float trace() const;
  float sumAboveDiagonal() const;
  float sumBelowDiagonal() const;
};
