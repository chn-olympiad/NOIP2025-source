#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pat<int,int>
#define pdd pair<double,double>
using namespace std;
const int N=5e4+10;
int n,q;
int a[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        if(l==r) cout<<a[i]<<'\n';
    }
    return 0;
}
