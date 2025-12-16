#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;ll m,x[N],y[N];
int main(){
    cin.tie(0)->sync_with_stdio(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;ll md=2e9;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        md=min(md,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ll s=m/md*2;
    for(int i=1;i<=n;i++){
        x[i]+=x[i-1];
        if(x[i]>m)break;
        s=max(s,i+(m-x[i])/md*2);
    }
    cout<<s;
    return 0;
}
