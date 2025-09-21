// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int num=5;
int temp=5;
char temp2=65;
for (int i=1;i<=num;i++){
for(int k=1;k<i;k++){
    cout<<" ";
}
for(int j=1;j<=temp;j++){
 
    cout<<temp2;
    temp2++;
}
temp2=65;
temp--;

cout<<endl;
}

    return 0;
}