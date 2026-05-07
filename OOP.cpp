#include <iostream>
using namespace std;
class youtube
{
  private:
  string name;
  int videos;
  int sub;

  public:
  void print()
  {
    cout << "your name : " << name << endl;
    cout << "your video : " << videos << endl;
    cout << "your sub : " << sub << endl;
  }
  void fan(string n, int v , int s)
  {
    name = n;
    videos = v;
    sub = s;
  }
};
int main()
{ 
  youtube ob;
  int x;
  cin >> x;
  ob.fan("joe",200,500);
  ob.print();
  cout << x;
    return 0;
}