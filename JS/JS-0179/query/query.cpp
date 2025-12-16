#include<bits/stdc++.h>
using namespace std;

#define int long long

int n,q;
int a[50010],h[50010];

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        h[i]=h[i-1]+a[i];
    }
    cin>>q;
    for(int l,r;q--;){
        unsigned int ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;++i){
            int cur=-1e18;
            for(int len=l;len<=r;++len){
                for(int p=max(i-len+1,1ll);p<=i;++p){
                    int q=min(p+len-1,n);
                    if(q-p+1<l||q-p+1>r||q<i){
                        continue;
                    }
                    cur=max(cur,h[q]-h[p-1]);
                }
            }
            ans^=i*cur;
        }
        cout<<ans<<"\n";
    }
}