#include<bits/stdc++.h>
#define ll long long
#define rep(i,n) for(int (i)=1;(i)<=n;(i)++)
#define repe(i,l,r) for(int (i)=l;(i)<=r;(i)++)
using namespace std;
int n;
ll m;
const int N=1e5+5;
struct Node{
    int x,y;
}a[N];
ll ans=0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    int sum=2e9;
    for(int i=1;i<=n;i++)scanf("%d %d",&a[i].x,&a[i].y);
    for(int i=1;i<=n;i++){
        sum=min(sum,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,[&](Node a,Node b){
        return a.x<b.x;
    });
    ll Sum=0;
    ll res=m/sum*2ll;m%=sum;
    ans=res;
    for(int p=1;p<=n;p++){
        Sum+=a[p].x;
        ll val=(Sum-m+sum-1)/sum;
        res-=val*2,m+=val*sum;
        if(res<0)break;
        ans=max(ans,res+p);
    }
    printf("%lld\n",ans);
    return 0;
}