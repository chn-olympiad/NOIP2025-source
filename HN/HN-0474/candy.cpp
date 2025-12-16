#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,val,ans,sum;
struct node{int x,y;}e[N];
bool cmp(node X,node Y){return X.x<Y.x;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>e[i].x>>e[i].y;
        if(i==1)val=e[i].x+e[i].y;
        else val=min(val,e[i].x+e[i].y);
    }
    sort(e+1,e+n+1,cmp),ans=(m/val)*2;
    for(int i=1;i<=n;i++){
        sum+=e[i].x;
        if(sum>m)break;
        ans=max(ans,((m-sum)/val)*2+i);
    }
    cout<<ans;
    return 0;
}
