#include<bits/stdc++.h>
using namespace std;
double mn=1e9;
int n;
long long m,x[100005],y[100005],ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>x[i]>>y[i];
        double a=x[i],b=y[i];
        mn=min(mn,(a+b)/2.0);
    }
    sort(x+1,x+1+n);
    for(int i=1;i<=n;++i){
        if(x[i]<mn)m-=x[i],ans++;
    }
    ans+=(int)((m*1.0)/mn);
    cout<<ans<<"\n";
}