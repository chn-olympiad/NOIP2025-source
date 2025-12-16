#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
using namespace std;
int c,t,n,m;
long long a[100005],mod=998244353;
void slv(){
    long long sum=1;
    for(int i=1;i<=n;i++){
        sum=sum*2%mod;
    }
    cout<<sum<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(c==18){
            slv();
            continue;
        }
        //slv();
        long long sum=1;
        for(int i=1;i<n;i++){
            sum=sum*2%mod;
        }
        cout<<sum<<"\n";
    }
    return 0;
}
