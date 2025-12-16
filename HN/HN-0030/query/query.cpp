#include<bits/stdc++.h>
using namespace std;
const int kMaxN=5e4+5;
int n,q,l[kMaxN],r[kMaxN];
long long h[kMaxN],a[kMaxN],ans[kMaxN];
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        h[i]=h[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l[i]>>r[i];
    }
    for(int i=1;i<=q;i++){
        for(int i=1;i<=n;i++) ans[i]=-1e18;
        for(int len=l[i];len<=r[i];len++){
            for(int j=1;j+len-1<=n;j++){
                for(int k=j;k<=j+len-1;k++){
                    ans[k]=max(ans[k],h[j+len-1]-h[j-1]);
                }
            }
        }
        long long tot=0;
        for(long long i=1;i<=n;i++){
            tot^=ans[i]*i;
        }
        cout<<tot<<'\n';
    }
    return 0;
}