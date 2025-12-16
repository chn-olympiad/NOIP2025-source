#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;
struct node{
    int x,y;
}a[N];
int s[N];
bool cmp(node a1,node a2){
    return a1.x<a2.x;
}
signed main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n,m;cin>>n>>m;
    int minn=1e15;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i].x;
    int ans=0;
    for(int i=0;i<=n;i++){
        int now=m-s[i];
        int num=now/minn;
        ans=max(ans,i+num*2);
    }
    cout<<ans<<'\n';
}