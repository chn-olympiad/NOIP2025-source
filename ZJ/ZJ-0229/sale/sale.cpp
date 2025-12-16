#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

const int mod=998244353;

namespace annika{
    const int N=13;
    int n,m,a[N],f[N*2],ans;
    pii b[N];// fi:yuanjia se:dingjia

    bool cmp(pii a,pii b){
        if (a.fi*b.se!=b.fi*a.se) return a.fi*b.se>b.fi*a.se;
        return a.fi>b.fi;
    }

    void main(){
        cin>>n>>m;
        ans=0;
        for (int i=0;i<n;i++){
            cin>>a[i];
        }
        for (int S=0;S<(1<<n);S++){
            for (int i=0;i<n;i++){
                b[i].fi=a[i];
                if (S>>i&1){
                    b[i].se=1;
                }
                else{
                    b[i].se=2;
                }
            }
            sort(b,b+n,cmp);
            int now=0,cnt=0;
            for (int i=0;i<n;i++){
                if (now+b[i].se<=m){
                    now+=b[i].se;
                    cnt+=b[i].fi;
                }
            }
            
            memset(f,0,sizeof(f));
            for (int i=0;i<n;i++){
                for (int j=m;j>=b[i].se;j--){
                    f[j]=max(f[j],f[j-b[i].se]+b[i].fi);
                }
            }
            if (cnt==f[m]) ans=(ans+1)%mod;
        }
        cout<<ans<<"\n";
    }
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout); 
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    
    int c,T;
    cin>>c>>T;
    if (c<=5){
        while (T--){
            annika::main();
        }
    }
    else cout<<"0";
    return 0;
}

/*

5 5
348937018 765410894 382705447 394760285 382705447


*/