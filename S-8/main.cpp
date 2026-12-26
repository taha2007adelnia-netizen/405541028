#include<iostream>
#include<cmath>
#include<cassert>
using namespace std;
double current(double voltage, double resistance){
    return voltage / resistance;
}
bool close(double a,double b){
    return abs(a-b) <= 1e-4;
}
int main(){
    int i;
    i = current(24,10);
    bool validcurrent  = close(i, 2.4);
    assert(validcurrent);
    cout << i << "\n";
}