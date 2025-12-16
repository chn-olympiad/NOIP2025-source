#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100001;
int n;
ll m;
int x[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    int mn=2000000000;
    for(int i=1;i<=n;i++){
        int y;
        cin>>x[i]>>y;
        mn=min(mn,x[i]+y);
    }
    sort(x+1,x+n+1);
    ll ans=(m/mn)*2;
    for(int i=1;i<=n;i++){
        if(m<x[i])break;
        m-=x[i];
        ans=max(ans,(m/mn)*2+i);
    }
    cout<<ans;
    return 0;
}
