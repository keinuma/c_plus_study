#include <iostream>

int main()
{
  unsigned int frame = 0;

  while (frame < 10)
  {
    // 入力

    // 更新
    frame++;

    // 描画
    std::cout << "frame: " << frame << std::endl;
  }

  return 0;
}
