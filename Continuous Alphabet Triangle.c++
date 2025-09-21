// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int num=4;
int  temp=65;
for (int i=1;i<=num;i++){
for(int j=i;j<(2*i);j++){
    cout<<" "<< char(temp);
    temp++;
}
cout<<endl;
}

    return 0;
}