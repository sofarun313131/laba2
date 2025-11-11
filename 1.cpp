#include <iostream>
using namespace std;
int main() {
    int x, y, z;
    cin>>x>>y>>z;
    if (x%2 != 0 and y%2 != 0){
        cout<<"condition 1 is true"<<endl;
    } else {
        cout<<"condition 1 is false"<<endl;
    }
    if ((x<20 and y >= 20) or (x>=20 and y<20)){
        cout<<"condition 2 is true"<<endl;
    } else {
        cout<<"condition 2 is false"<<endl;
    }
    if (x==0 or y==0){
        cout<<"condition 3 is true"<<endl;
    } else {
        cout<<"condition 3 is false"<<endl;
    }
    if (x<0 and y<0 and z<0){
        cout<<"condition 4 is true"<<endl;
    } else {
        cout<<"condition 4 is false"<<endl;
    }
    if ((abs(x)%5==0)+(abs(y)%5==0)+(abs(z)%5==0)==1){
        cout<<"condition 5 is true"<<endl;
    } else {
        cout<<"condition 5 is false"<<endl;
    }
    if (x>100 or y>100 or z>100){
        cout<<"condition 6 is true"<<endl;
    } else {
        cout<<"condition 6 is false"<<endl;
    }
    return 0;
}