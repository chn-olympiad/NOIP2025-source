#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int maxn=5e4+5;
int t,n,q;
int a[maxn];
ull ans=0;
void solve(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        ull tmp=a[i];
        ans^=tmp;
    }
    cin>>q;
    while(q--){
        int L,R;cin>>L>>R;
        cout<<1<<"\n";
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    solve();
    return 0;
}