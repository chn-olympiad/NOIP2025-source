#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;

int C,T;
int n,m;
int a[5010];
int b[5010],fac[5010],inv[5010];

int qpow(int B,int W){
    int res=1;
    while(W){
        if(W&1){
            res=(res*B)%mod;
        }
        B=(B*B)%mod;
        W>>=1;
    }
    return res;
}

int c(int x,int y){
    if(x<y){
        return 0;
    }
    return (((fac[x]*inv[y])%mod)*inv[x-y])%mod;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    fac[0]=1;
    for(int i=1;i<=5000;i++){
        fac[i]=(fac[i-1]*i)%mod;
    }
    inv[5000]=qpow(fac[5000],mod-2);
    for(int i=4999;i>=0;i--){
        inv[i]=(inv[i+1]*(i+1))%mod;
    }
    while(T--){
        memset(b,0,sizeof(b));
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            int l=upper_bound(a+1,a+n+1,a[i])-a;
            int r=lower_bound(a+1,a+n+1,2*a[i])-a-1;
            b[l]++;
            b[r+1]--;
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            b[i]+=b[i-1];
            if(b[i]){
                int l=upper_bound(a+1,a+n+1,a[i]/2.0)-a;
                int ni=lower_bound(a+1,a+n+1,a[i])-a;
                for(int nm=m-(i-ni);nm<=m;nm++){
                    if(2*(n-l)<nm-1){
                        break;
                    }
                    int nowans=0,r=-1,pst=0;
                    for(int j=1;j<l;j++){
                        int nowr=lower_bound(a+l,a+ni,a[i]-a[j])-a-1;
                        if(nowr==r){
                            nowans=(nowans+(pst*qpow(2,j-1))%mod)%mod;
                        }
                        else{
                            r=nowr;
                            if(r<l){
                                pst=0;
                                continue;
                            }
                            int npst=0;
                            for(int k=max(1ll,nm-1-2*(n-i));k<=ni-l;k++){
                                if(k+n-i>nm-1){
                                    break;
                                }
                                int now=(c(ni-l,k)*c(n-i,nm-1-k-n+i))%mod;
                                now-=(c(ni-r-1,k)*c(n-i,nm-1-k-n+i))%mod;
                                while(now<0){
                                    now+=mod;
                                }
                                now%=mod;
                                npst=(npst+(now))%mod;
                            }
                            pst=npst;
                            nowans=(nowans+(pst*qpow(2,j-1))%mod)%mod;
                        }
                    }
                    for(int j=max(1ll,nm-1-2*(n-i));j<=ni-l;j++){
                        if(j+n-i>nm-1){
                            break;
                        }
                        nowans=(nowans+((c(ni-l,j)*c(n-i,nm-1-j-n+i))%mod))%mod;
                    }
                    ans=(ans+nowans)%mod;
                    if(m-nm>2){
                        ans-=m-nm-1;
                    }
                }
            }
        }
        ans=qpow(2,n)-ans;
        while(ans<0){
            ans+=mod;
        }
        ans%=mod;
        cout<<ans<<'\n';
    }

    return 0;
}
