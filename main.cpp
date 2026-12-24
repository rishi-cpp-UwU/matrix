#include "matrix.h"
#include <iostream>
#include <vector>
#include <cstdint>
int main(){
  Matrix A;
  A.rows = 2;
  A.cols = 2;
  init(A);
  A.data = {0,-2.3,-3,0.20};
  relu(A);
  for(int i =0; i< 4; i++){
  std::cout<<A.data[i]<<" ";
  }
}
