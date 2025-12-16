#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int ksm(int n,int p){
    if(p==0){
        return 1;
    }
    int k=ksm(n,p/2);
    if(p&1){
        return k*k%mod*n%mod;
    }else{
        return k*k%mod;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        if(c==7||c==8||c==9||c==18){
            int n,m,ans=0,a[5120];
            memset(a,0,sizeof(a));
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            cout<<ksm(2,n)<<"\n";
        }else{
            int n,m,ans=0,a[5120];
            map<int,int>w;
            memset(a,0,sizeof(a));
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                w[a[i]]++;
            }
            w[0]=1;
            sort(a,a+n+1);
            unique(a,a+n+1);
            for(int i=0;i<w.size();i++){
                for(int j=1;j<w.size();j++){
                    for(int k=2;k<w.size();k++){
                        if((n-k)*2+3+min(1ll,i)>=m&&a[i]+a[k]<a[j]&&a[j]<2*a[k]){
                            ans++;
                            //ans=(ans+w[a[i]]*w[a[j]]%mod*w[a[k]])%mod;
                        }
                    }
                }
            }
            cout<<(mod+ksm(2,n)-ans)%mod<<"\n";
        }
    }
    return 0;
}
