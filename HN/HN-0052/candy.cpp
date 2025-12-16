#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=1e5+5;
int n,m,x[N],y[N],a[N],mn=1e18,rs,pre[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    fo(i,1,n){
        cin>>x[i]>>y[i];
        a[i]=x[i];
        mn=min(mn,x[i]+y[i]);
    }
    sort(a+1,a+n+1);
    int c=m/mn;
    rs=c*2;
    fo(i,1,n){
        pre[i]=pre[i-1]+a[i];
        if (m<pre[i])
            break;
        int c=(m-pre[i])/mn;
        rs=max(rs,i+c*2);
    }
    cout<<rs<<'\n';
    return 0;
}