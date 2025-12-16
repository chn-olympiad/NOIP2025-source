#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const int M=1030;
typedef long long ll;
typedef unsigned long long ull;
int n,m,a[N];
ll s[N],f[N];
vector<int> q[N];
void solve(int l,int r){
    memset(f,-0x3f,sizeof f);
    ull res=0;
    for(int i=1;i<=n;i++)
    for(int len=l;len<=r;len++)
    for(int j=max(i-len,0);j<i;j++)
    f[i]=max(f[i],s[j+len]-s[j]);
    // for(int i=1;i<=n;i++) cout<<f[i]<<' ';
    // cout<<'\n';
    for(int i=1;i<=n;i++) res^=ull(i*f[i]);
    cout<<res<<'\n';
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>m;
    for(int i=1,l,r;i<=m;i++){
        cin>>l>>r;
        solve(l,r);
    }
    return 0;
}