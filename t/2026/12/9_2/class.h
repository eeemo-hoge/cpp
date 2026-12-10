#ifndef CLASS_H
#define CLASS_H
#include <iostream>
using namespace std;

class pc{
  public:
    int ram;
    int cpu;
    void show();
  private:
    int gpu;
};

void pc::show(){
  std::cout << "ram size : " << ram << endl;
  std::cout << "cpu core : " << cpu << endl;
  std::cout << "gpu core : " << cpu << endl;
}

#endif
