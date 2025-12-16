#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=1e5;

int n,x[N],y[N];
ll m;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int p=0;
    for(int i=0;i<n;i++){
        scanf("%d%d",x+i,y+i);
        if(x[i]+y[i]<x[p]+y[p])p=i;
    }
    int B=x[p]+y[p];
    ll ans=m/B*2;
    sort(x,x+n);
    for(int i=0;i<n;i++){
        if((m-=x[i])<0)break;
        ans=max(ans,(i+1)+m/B*2);
    }
    printf("%lld\n",ans);
    return 0;
}