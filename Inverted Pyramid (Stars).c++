// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int num=5;
int temp=5;

for (int i=1;i<=num;i++){
for (int j=i ;j<(2*i) ;j++ ){
    cout<<" ";
}
for(int k=(2*temp)-1;k>0;k--){
    cout<<"*";
}
cout<<endl;
temp--;
}

    return 0;
}