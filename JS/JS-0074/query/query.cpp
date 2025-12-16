#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e4+5;
#define ll long long
//const ll mod=1<<64;
int n,q;
ll a[MAXN],pre[MAXN];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ll ans=0;
        for (int i=1;i<=n;i++){
            ll k=0;
            for (int len=l;len<=r;len++){
                for (int pr=i;pr<=n;pr++){
                    if (pr-len>=0){
                        k=max(k,pre[pr]-pre[pr-len]);
                    }
                }
            }
            if (ans==0)ans=k;
            else ans=ans^(i*k);
        }
        cout<<ans;
    }
    return 0;
    /*4
2 4 -5 1
3
1 2
3 4
1 4*/
}
