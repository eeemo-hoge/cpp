#include <iostream>
using namespace std;
class car{
  private:
    int num=0;
    double gas=0.0;

  public:
    int getnum(){return num;}
    double getgas(){return gas;}
    void show();
    void setnumgas(int n,double g);
};
void car::show(){
  int g=10;
  int n=10;
  if(g>0 && g<1000){
    num=n;
    gas=g;
    cout << "number is " << num << "gas is " <<  gas << endl;
  }else{
    cout << "error" << endl;
  }
}
void car::setnumgas(int, double){
  int a,b,c;
}

void buy(car c);

int main(){
  car car1;
  car1.setnumgas(1211,20.5);
  buy(car1);
  return 0;
}

void buy(car c){
  int n=c.getnum();
  double g=c.getgas();
  cout << "number " << n << "gas " << g;
}

