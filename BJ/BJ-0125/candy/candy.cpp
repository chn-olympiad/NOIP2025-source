#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAXN=1e5+5;

struct node{
    int x,y;
}a[MAXN];

bool cmp(node aa,node bb){
    return aa.x<bb.x;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin>>n>>m;
    int minn=1e10+5;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        int val=a[i].x+a[i].y;
        minn=min(minn,val);
    }
    sort(a+1,a+n+1,cmp);

    int sum=0,ans=0;
    for(int i=0;i<=n;i++){
        sum+=a[i].x;
        if(sum>m)   break;
        ans=max(ans,i+(m-sum)/minn*2);
    }
    cout<<ans<<'\n';

    return 0;
}
