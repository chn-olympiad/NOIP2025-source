#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int a[N],pre[N],ans[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    int q; cin>>q;
    while (q--){
        unsigned long long res=0;
        for(int i=1;i<=n;++i) ans[i]=-1e9;
        int l,r;
        cin>>l>>r;
        for(int i=l;i<=r;++i){
            for(int j=1;j<=n;++j){
                if (j+i-1>n) break;
                for(int k=j;k<=j+i-1;++k){
                    ans[k]=max(ans[k],pre[j+i-1]-pre[j-1]);
                }
            }
        }
        for(int i=1;i<=n;++i){
            res=res^(i*ans[i]);
        }
        cout<<res<<"\n";
    }
    return 0;
}