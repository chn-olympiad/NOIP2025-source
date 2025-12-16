#include<bits/stdc++.h>
using namespace std;
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
const int num=110000;
int n,m,M;
pii d[num];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    M=m;
    F(i,1,n)cin>>d[i].fi>>d[i].se;
    sort(d+1,d+n+1);
    int w=d[1].fi+d[1].se;
    F(i,2,n)w=min(w,d[i].fi+d[i].se);
    int ans=0;
    int cur=0;
    for(int i=1;i+1<=n;i+=2){
        int val=d[i].fi+d[i+1].fi;
        if(val>=w)
            break;
        if(m<val)        
            break;
        ans+=2;
        m-=val;
        cur=i+1;
    }    
    if(m<w){
        while(cur<n&&d[cur+1].fi<=m)ans++,m-=d[++cur].fi;
    }
    else{
        int cnt=m/w;
        ans+=cnt*2;
        m-=cnt*w;
        while(cur<n&&d[cur+1].fi<=m)ans++,m-=d[++cur].fi;
    }
    int ans2=0;cur=0;m=M;
    if(m>d[1].fi)m-=d[1].fi,ans2++;    
    for(int i=2;i+1<=n;i+=2){
        int val=d[i].fi+d[i+1].fi;
        if(val>=w)
            break;
        if(m<val)        
            break;
        ans2+=2;
        m-=val;
        cur=i+1;
    }
    if(m<w){
        while(cur<n&&d[cur+1].fi<=m)ans2++,m-=d[++cur].fi;
    }
    else{
        int cnt=m/w;
        ans2+=cnt*2;
        m-=cnt*w;
        while(cur<n&&d[cur+1].fi<=m)ans2++,m-=d[++cur].fi;
    }
    cout<<max(ans,ans2)<<endl;
}