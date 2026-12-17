#include<iostream>
using namespace std;
void Toh(char source,char aux, char des,int n){
    if(n==1){
    cout<<"Move Disk from "<<source<<" to "<<des<<endl;
    return;
    }
Toh(source,des,aux,n-1);
cout<<"Move Disk from "<<source<<" to "<<des<<endl;
Toh(aux,source,des,n-1);
}
int main(){
    int n;
    cout<<"Enter the number of Disc :";
    cin>>n;
    Toh('A','B','C',n);
    return 0;
}