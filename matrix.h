#pragma once
#include <vector>
#include <cstdint>

struct Matrix{
  uint16_t cols;
  uint16_t rows;
  std::vector<float> data;
};
void init(Matrix& A, float iv = 0.0f);
bool transpose(Matrix&A, Matrix& out);
void relu(Matrix& A);
