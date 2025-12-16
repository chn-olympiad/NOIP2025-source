#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int const maxn=1e5+5;
struct node{
    int x,y;
    bool operator<(const node&A)const{
        if(x+y==A.x+A.y)return x<A.x;
        return x+y<A.x+A.y;
    }
}a[maxn];
int b[maxn];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,x,y;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d%d",&x,&y),a[i]=node{x,y},b[i]=x;
    sort(a+1,a+1+n);
    x=a[1].x+a[1].y;
    sort(b+1,b+1+n);
    ll ans=0;
    for(int i=0;i<=n;i++){
        m-=b[i];
        ans=max(ans,i+m/x*2);
    }
    printf("%lld\n",ans);
}