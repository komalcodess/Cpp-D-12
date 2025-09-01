#include <iostream>

using namespace std;
 fact(int x){
int f=1;
for(int i=1; i<=x; i++){
    f*=i;
}return f;}
int main(){
    int n;
    cout << "Enter a number you want to find factorial of: ";
    cin>>n;
    int r;
    cout << "Enter another number: ";
    cin >>r;
    int a = fact(n);
    int b = fact(r);
    int c = fact(n-r);
    cout << a/(b*c);

    return 0;
}





