#include <iostream>
using namespace std;
int main() {
    //1
    for (int i=0;i<10;i++){
        cout<<i<<" * 7 = "<<i*7<<endl;
    }
    //2
    int n;
    cin>>n;
    for (int i=0;i<10;i++){
        cout<<i<<" * "<<n<<" = "<<i*n<<endl;
    }
    return 0;
}