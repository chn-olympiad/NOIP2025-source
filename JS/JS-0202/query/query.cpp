#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+50;
unsigned long long ans,res;
int n,Q,s;
int a[N];
int l,r;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>Q;
    while(Q--){
        cin>>l>>r;
        int res=0;
        for(int i=1;i<=n;i++){
            int ans=-1e18;
            for(int L=1;L<=n;L++){
                s=0;
                for(int R=L;R<=n;R++){
                    s+=a[R];
                    if(R-L+1>r) break;
                    if(R-L+1<l) continue;
                    if(L<=i&&i<=R){
                        ans=max(ans,s);
                    }
                }
            }
            res^=(1ull*i*ans);
        }
        cout<<res<<'\n';
    }
    return 0;
}