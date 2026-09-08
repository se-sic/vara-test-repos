int main() {
  int Counter = 8;
  int Sum = 0;
  while (Counter > 0) {
    Sum += Counter;
    --Counter;
  }
  return Sum;
}
