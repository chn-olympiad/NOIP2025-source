#include<bits/stdc++.h>
using namespace std;
mt19937 rd(random_device{}());
int main(){
    int N=3e4,Q=512;
    printf("%d\n",N);
    for(int i=1;i<=N;i++) printf("%d%c",((int)rd())%100001,i==N?'\n':' ');
    printf("%d\n",Q);
    while(Q--){
        int L=rd()%1,R=rd()%N+1;
        if(L>R) swap(L,R);
        printf("%d %d\n",L,R);
    }
}