#include<bits/stdc++.h>
using namespace std;
mt19937 rd(random_device{}());
int main(){
    printf("1\n");
    int N=300;
    printf("%d\n",N);
    for(int i=2;i<=N;i++) printf("%d%c",i/2,i==N?'\n':' ');
}