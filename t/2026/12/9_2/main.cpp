#include <stdio.h>
#include "class.h"
#include <iostream>
using namespace std;
int main(){
  pc pc1;

  pc1.ram = 2;
  pc1.cpu = 2;
  pc1.gpu = 2;

  pc1.show();

  return 0;
}


