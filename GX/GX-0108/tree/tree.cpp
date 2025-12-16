#include<bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n,m;
int a[8005];
int c[8005];
int d[8005],f[8005];
bool l[8005];
int ch;
int ans;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--){
        d[1]=0;
        cin>>n>>m;
        for(int i=1;i<=n-1;i++){
            cin>>ch;
            c[ch]++;
            f[i]=ch;
            d[i]=d[ch]+1;
        }
        for(int i=n;i>=1;i--){
            a[f[i]]+=c[i];
        }
        for(int i=1;i<=n;i++){
            ans+=a[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
