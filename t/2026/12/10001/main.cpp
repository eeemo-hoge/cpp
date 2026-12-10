
// fist time file manager in c++
#include <fstream>
#include <iostream>
using namespace std;

int main(){
  char filename[100];
  int i;
  for(i=0;filename[i] < 100; i++){
    filename[i]=0;
  }

  cout << "enter file name : ";
  cin >> filename;
  ofstream fout(filename);
    if(!fout){
      cout << "could not open file \n" << endl;
      return 1;
    }
    else{
      cout << "opend file\n" << endl;
      char contents[1000];
      cout << "input the data to the file";
      while{  
        {(contents *getchar()!="#")}
         fout << contents;
      }
      cout <<  "wrote to a file\n";
      fout.close();
      cout << "closed a file" << endl;
      
      }
  return 0;

}
