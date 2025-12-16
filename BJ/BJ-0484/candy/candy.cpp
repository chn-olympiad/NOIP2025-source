#include<iostream>
#include<bits/stdc++.h>
#define int long long
using namespace std;
struct sut{
    int x,y;
}s[100005];
bool cmp(sut a,sut b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,mi=1e10;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i].x>>s[i].y;
        mi=min(mi,(s[i].x+s[i].y));
    }
    int ans=0,rans=0;
    ans+=m/mi;
    ans*=2;
    m%=mi;
    rans=max(rans,ans);
    sort(s+1,s+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(m<s[i].x){
            m+=mi;
            ans-=2;
        }
        m-=s[i].x;
        ans++;
        rans=max(rans,ans);
    }
    cout<<rans;
}
