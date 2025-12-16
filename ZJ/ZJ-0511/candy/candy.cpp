#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
struct Node{
    ll x,y;
    int name;
}a[N];
ll m,nax=INT_MAX,pnax,ans=0,q=0;
int n,naxi;
bool cmp(Node i,Node j){
    return i.x<j.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].name=i;
        ll z=a[i].x+a[i].y;
        if(z<nax||z==nax&&a[i].x<pnax){nax=z;naxi=i;pnax=a[i].x;}
    }
    sort(a+1,a+n+1,cmp);
    int t=1;ll p=0,m1=m;
    ans=m/nax*2;
    if(m%nax>=pnax)ans++;
    while(t<=n&&a[t].name!=naxi){
        if(m>=a[t].x){
            m-=a[t].x;
            p++;
            ll sum=p+(m/nax*2);
            if(m%nax>=pnax)sum++;
            ans=max(ans,sum);
        }else{break;}
        t++;
    }
    if(m>=pnax){
    p=0;m=m1;
    m-=pnax;
    ll x1=pnax,y1=nax-pnax;
    pnax=y1;
    a[t].x=y1;
    a[t].y=x1;
    t=1;
    sort(a+1,a+n+1,cmp);
    q=ans;
    ans=m/nax*2;
    if(m%nax>=pnax)ans++;
    while(t<=n&&a[t].name!=naxi){
        if(m>=a[t].x){
            m-=a[t].x;
            p++;
            ll sum=p+(m/nax*2);
            if(m%nax>=pnax)sum++;
            ans=max(ans,sum);
        }else{break;}
        t++;
    }
    ans++;
    ans=max(q,ans);
    }
    cout<<ans<<endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}