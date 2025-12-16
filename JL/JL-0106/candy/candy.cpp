#include<bits/stdc++.h>
using namespace std;
int n;
long long m,x[100005],y[100005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i] += x[i];
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    long long mw = y[1],ans = 0;
    for(int i=1;i<=n;i++)x[i] += x[i-1];
    //cout<<mw<<endl;;
    for(int i=0;i<=n;i++){
        ans = max(ans,i+(m-x[i])/mw*2);
    }
    cout<<ans;
    return 0;
}
