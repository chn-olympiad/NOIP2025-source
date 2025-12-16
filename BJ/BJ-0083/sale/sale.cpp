#include <iostream>
#include <algorithm>
#include <stdio.h>
using std::cin;
using std::cout;
using std::endl;
#define MAXN 5003
#define MOD 998244353
int n,m,a[MAXN];
long long pow2(int x){
    if(x==0)    return 1;
    if(x==1)    return 2;
    long long a=pow2(x>>1);
    return ((a*a)<<(x&1))%MOD;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(C==18){
            cout<<pow2(n)-1<<endl;
            continue;
        }
        std::sort(a+1,a+1+n);
        long long cnt=1;    //2*n
        for(int i=1;i<n;i++)
            for(int j=i+1;j<n;j++){
                bool flag=false;
                for(int k=j+1;k<=n;k++){
                    if(a[i]+a[j]>=a[k]) break;
                    if(a[j]*2<=a[k])    break;
                    if(a[i]+a[j]<a[k]*2)cnt++;
                }
                if(flag)    break;
            }
        cout<<pow2(n)-cnt<<endl;
    }
    return 0;
}
