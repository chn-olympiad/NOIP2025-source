#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,a[N][2],mink=1,ans,tot;
priority_queue<int,vector<int>,greater<int> >Q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        if(a[mink][0]+a[mink][1]>a[i][0]+a[i][1]) mink=i;
        Q.push(a[i][0]);
    }
    ans=(m/(a[mink][0]+a[mink][1]))<<1;
    while(!Q.empty()){
        int x=Q.top();Q.pop();
        if(m>=x){
            m-=x;tot++;
            ans=max(ans,tot+((m/(a[mink][0]+a[mink][1]))<<1));
        }
    }
    cout<<ans<<'\n';
    return 0;
}