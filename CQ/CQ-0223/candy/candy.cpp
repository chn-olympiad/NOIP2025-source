#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
namespace shan{
    typedef __int128 lll;
    const int inf=1e18;
    int n,m;
    struct candy_t{
        int a,b;
    }c[N];
    pair<int,int>minn;
    int check(int x){
        lll me=0,rst=x;
        me+=(lll)rst/2*minn.first;
        if(rst&1)me+=c[minn.second].a;
        lll maxx=me;lll w=0;
        for(int i=1,cnt=0;i<=n;i++){
            if(i==minn.second)continue;
            cnt++;
            w+=c[i].a;
            lll me=w;
            if(cnt<x){
                int rst=x-cnt;
                me+=(lll)rst/2*minn.first;
                if(rst&1)me+=c[minn.second].a;
            }
            if(me<maxx)maxx=me;
        }
        return maxx<=m;
    }
    bool cmp(candy_t x,candy_t y){
        return x.a<y.a;
    }
    signed main(){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>c[i].a>>c[i].b;
        sort(c+1,c+n+1,cmp);
        minn={inf,0};
        for(int i=1;i<=n;i++)
            minn=min(minn,{c[i].a+c[i].b,i});
        int l=0,r=m;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(check(mid))l=mid;
            else r=mid-1;
        }
        cout<<l;
        return 0;
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    shan::main();
    return 0;
}