#include <iostream>
using namespace std;
class Number {
    private:
int n;
public:
Number() : n(0) {
    cout << n;
}
 Number( int nn )
 : n(nn)
 {
     cout << n;
 }
 Number(Number const& otherNum)
 : n(otherNum.n+1)
 {
     cout << n;
 }
 void display() { cout << n; }
 void increase() { n += 1; }
 };
 
 int main(){
     Number a, b(1), c(b);
 b.increase();
 c.display();
 b.display();
 }