#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int mi=1e10,ans;
struct node{
    int a,b;
}st[N];
bool cmp(node a,node b){
    return a.a<b.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>st[i].a>>st[i].b;
    sort(st+1,st+n+1,cmp);
    for(int i=1;i<=n;i++) mi=min(mi,st[i].a+st[i].b);
    st[0].a=0;
    for(int i=0;i<=n;i++){
        m-=st[i].a;
        if(m<0) break;
        ans=max(ans,m/mi*2+i);
    }
    cout<<ans;
}
