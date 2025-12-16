#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100009;
int n; ll m,x[N],y[N],min_cost=1e16,ans,tmp,got;
inline ll calc(ll a,ll b){
    return (a<0)?0:(a+b-1)/b;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        min_cost=min(min_cost,x[i]+y[i]);
    }
    tmp=ans=m/min_cost*2,got=m%min_cost;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        x[i]+=x[i-1];
        if(x[i]>m) break;
        ans=max(ans,tmp-2*calc(x[i]-got,min_cost)+i);
    }
    printf("%lld\n",ans);
    return 0;
}
//g++ -Wall -std=c++14 -O2 -fsanitize=address candy.cpp -o candy;./candy