#include<bits/stdc++.h>
#define int long long 
using namespace std;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    vector<int>v(n);
    int mn=1e12;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        v[i]=x;
        mn=min(mn,x+y);
    }
    sort(v.begin(),v.end());
    int nw=0,ans=0;
    int lst=0;
    for(;nw+1<n;nw+=2){
        int i=nw,j=nw+1;
        if(v[i]+v[j]<mn)m-=v[i]+v[j],lst=v[j],ans+=2,v[i]=v[j]=-1;
    }
    int cnt=m/mn;
    ans+=cnt*2;
    m-=cnt*mn;
    for(int i=0;i<n;i++)if(v[i]!=-1){
        if(m>=v[i])m-=v[i],ans++,lst=v[i];
    }
    if(m+lst>=mn)ans++;
    cout<<ans<<endl;
}