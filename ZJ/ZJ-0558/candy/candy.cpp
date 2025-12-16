#include <bits/stdc++.h>
using namespace std;
const long long MN=1e5+5,MM=1e18+18;
int x[MN],y[MN],n;
long long m,ans,s[MN];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    x[n+1]=INT_MAX;
    long long sim=MM;
    for(int i=0;i<n;++i){
        cin>>x[i]>>y[i];
        s[i]=x[i]+y[i];
        sim=min(s[i],sim);
    }
    ans=m/sim*2;
    m%=sim;
    sort(x,x+n);
    for(int i=0;i<n;++i){
        if(m>=x[i]||x[i]+x[i+1]<sim){
            if(m<x[i]){
                m+=sim-x[i]-x[i+1];
                ++i;
            }else{
                ++ans;
                m-=x[i];
            }
        }else{
            break;
        }
    }
    cout<<ans<<"\n";
    return 0;
}