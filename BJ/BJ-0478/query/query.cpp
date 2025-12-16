#include<iostream>
using namespace std;
#define int __int128;
#define ll long long
int read(){
    ll a;
    cin>>a;
    return a;
}
const int Q=1<<64;
int n,m;
int a[50004];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    cin>>m;
    while(m--){
        int l,r,ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            int mx=-100000000000000000000000;
            for(int L=1;L<=i;L++){
                for(int R=i;R<=n;R++){
                    if(R-L+1<=r&&R-L+1>=l)mx=max(mx,a[R]-a[L-1]);
                }
            }
            ans^=i*mx;
        }
        cout<<ans%Q<<endl;
    }
}