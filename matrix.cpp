#include <vector>
#include <cstdint>
#include "matrix.h"
void init(Matrix&A, float iv){
  A.data.assign(A.cols*A.rows, iv);  
}
bool transpose(Matrix& A, Matrix& out){
  if(A.cols != out.rows && A.rows != out.cols){
    return false;
  }
  for(uint16_t i = 0; i<A.rows; i++){
    for(uint16_t j =0; j<A.cols; j++){
      out.data[A.cols*j+i] = A.data[i*A.cols + j];
    }
  }
  return true;
}
void relu(Matrix&A){
  for(uint32_t i = 0; i<A.data.size(); i++){
    if(A.data[i] < 0){
      A.data[i]= 0;
    }
  }
}
