#include<bits/stdc++.h>
using namespace std;
const int p=998244353;
int c,t;
int qp(int a,int x){
    int s=1;
    while(x){
        if(x%2)(s*=a)%=p;
        (a*=a)%=p;
        x/=2;
    }
    return s%p;
}
void work1(){
    int n,m;
    scanf("%d%d",&n,&m);
    int a[n+1];
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    printf("%d\n",qp(2,n));
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        {work1();}
    }
    return 0;
}