#include <iostream>
using namespace std;
int main() {
    //1
    for (int i=8;i<16;i++){
        for (int j=8;j<16;j++){
            cout<<i<<" * "<<j<<" = "<<i*j<<endl;
        }
    }
    //2
    int a;
    cin>>a;
    for (int i=a;i<21;i++){
        for (int j=a;j<21;j++){
            cout<<i<<" * "<<j<<" = "<<i*j<<endl;
        }
    }
    //3
    int b;
    cin>>b;
    for (int i=1;i<b+1;i++){
        for (int j=1;j<b+1;j++){
            cout<<i<<" * "<<j<<" = "<<i*j<<endl;
        }
    }
    //4
    int a1, b1;
    cin>>a1>>b1;
    for (int i=a1;i<b1+1;i++){
        for (int j=a1;j<b1+1;j++){
            cout<<i<<" * "<<j<<" = "<<i*j<<endl;
        }
    }
    return 0;
}