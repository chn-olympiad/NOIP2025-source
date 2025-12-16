#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=100005;
struct node{
    ll x,y;
}e[maxn];
bool cmp(node a,node b){
    if(a.x!=b.x) return a.x<b.x;
    else return a.y<b.y;
}
ll d[maxn],h[maxn],ans=0,n,m,dp[maxn],minn=0x3f3f3f3f3f3f3f3f,mmin=0x3f3f3f3f3f3f3f3f;
bool f[maxn],flag=0,flag1=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int cnt=n;
    for(ll i=1;i<=n;i++){
        cin>>e[i].x>>e[i].y;
        d[i]=e[i].x-e[i].y;
        h[i]=e[i].x+e[i].y;
        if(e[i].x<e[i].y) flag1=1;
        if(e[i].x!=e[i].y) flag=1;
        minn=min(e[i].x,minn);
        mmin=min(mmin,h[i]);
        if(i!=1&&e[i].x>e[i-1].x&&e[i].y>e[i-1].y) cnt--;
    }
    if(!flag){
        cout<<m/minn;
        return 0;
    }
    if(!flag1){
        for(ll i=1;i<=n;i++){
            for(ll j=h[i];j<=m;j++){
                dp[j]=max(dp[j],dp[j-h[i]]+2);
            }
        }
        cout<<dp[m];
        return 0;
    }
    if(n==1){
        int ans=0;
        ans+=(m/h[1])*2;
        m%=h[1];
        if(m<e[1].x) cout<<ans;
        else cout<<ans+1;
        return 0;
    }
    if(n==2){
        int ans=2*(m/min(h[1],h[2]));
        m%=min(h[1],h[2]);
        if(m>=e[1].x+e[2].x) ans+=2;
        else if(m>=e[1].x&&m-e[1].x<e[2].x) ans++;
        else if(m>=e[2].x&&m-e[2].x<e[1].x) ans++;
        cout<<ans;
        return 0;
    }
    else{
        sort(e+1,e+1+n,cmp);
        while(m>0){
            ans++;
            m-=e[1].x;
            swap(e[1].x,e[1].y);
            sort(e+1,e+1+cnt,cmp);
        }
        if(m<0) ans--;
        cout<<ans;
        return 0;
    }
    return 0;
}
