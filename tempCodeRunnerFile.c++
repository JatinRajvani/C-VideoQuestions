// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int num=5;
for(int i=1;i<=num;i++){
for (int j=1;j<=(2*num-i);j++){
    cout<<" ";
}
for (int k=1;k<=(2*i-1);k++){
    cout<<k;
}
cout<<endl;
}

    return 0;
}