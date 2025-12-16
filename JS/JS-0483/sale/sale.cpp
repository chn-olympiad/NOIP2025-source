#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a[5005];
int qp(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
            b--;
        }
        b/=2;
        a=a*a%mod;
    }
    return res%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        bool f=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i!=1&&a[i]!=a[i-1]){
                f=0;
            }
        }
        if(f){
            cout<<qp(2,n)<<endl;
            continue;
        }else if(m==2*n-1){
            cout<<qp(2,n)<<endl;
            continue;
        }else if(m==2*n-2){
            sort(a+1,a+n+1);
            int cnt=0;
            for(int i=1;i<=n;i++){
                for(int j=1;j<i;j++){
                    if(1.0*a[i]/2<a[j]){
                        cnt++;
                    }
                }
            }
            cout<<(qp(2,n)-cnt+mod)%mod;
        }
    }

    return 0;
}
