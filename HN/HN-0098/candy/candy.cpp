#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,m,mn=2e18;
struct node{
    int a,b;
}c[N];
bool cmp(node x,node y){return x.a<y.a;}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].a>>c[i].b;
        mn=min(mn,c[i].a+c[i].b);
    }
    sort(c+1,c+n+1,cmp);
    int sum=0,ans=m/mn;
    ans*=2;
    for(int i=1;i<=n;i++){
        sum+=c[i].a;
        if(sum>m) break;
        int now=(m-sum)/mn;
        now*=2;
        ans=max(ans,now+i);
    }
    cout<<ans<<"\n";
    return 0;
}