#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 998244353;
struct node{
    ll val,xx;
}x[5009];
ll c,T,n,m,num;
ll f[1050][15],a[5009];
bool cmp(ll l,ll y){
    return l > y;
}
bool cmpp(node l,node y){
    return l.val > y.val;
}
ll quick(ll a,ll b){
    ll res=1;
    while(b!=0){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res % mod;
}
void make(){
    for(ll i=0;i<1024;++i){
        ll p=i;
        for(ll j=1;j<=10;++j){
            f[i][j]=(p&1)+1;
            p>>=1;
            //cout<<f[i][j]<<" ";
        }
        //cout<<"\n";
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    if(c>=1&&c<=5){
        make();
        while(T--){
            num=0;
            scanf("%lld%lld",&n,&m);
            for(ll i=1;i<=n;++i)
                scanf("%lld",&a[i]);
            sort(a+1,a+n+1,cmp);
            ll q=1<<n,cnt,ans,res;
            for(ll i=0;i<q;++i){
                cnt=ans=0,res=m;
                for(ll j=1;j<=n;++j){
                    x[j].xx=3-f[i][j],x[j].val=x[j].xx*a[j];
                    if(res>=f[i][j]){
                        res-=f[i][j],cnt+=a[j];
                    }
                }
                sort(x+1,x+n+1,cmpp);
                res=m;
                for(ll j=1;j<=n;++j){
                    if(res>=3-x[j].xx)
                        ans+=x[j].val/x[j].xx,res-=(3-x[j].xx);
                }
                if(ans>=cnt)num++;
                num%=mod;
                //cout<<ans<<" "<<cnt;
                //for(int j=1;j<=n;++j)cout<<f[i][j]<<" ";
                //cout<<"\n";
            }
            printf("%lld\n",num);
        }
    }
    else if(c==7||c==8||c==9||c==14||c==15){
        while(T--){
            scanf("%lld%lld",&n,&m);
            for(ll i=1;i<=n;++i){
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+n+1,cmp);
            ll ans=quick(2,n);
            ll pos=0;
            for(ll i=1;i<=n;++i){
                if(a[i]*2>a[1]&&a[i+1]*2<=a[1]){
                    pos=i;
                    break;
                }
            }
            ll num=pos+1;
            for(ll i=pos;i>=2;--i){
                for(ll j=num;j<=n;++j){
                    if(a[j]+a[i]<a[1]){
                        num=j;
                        break;
                    }
                }
                if(a[n]+a[i]>=a[1]){
                    ans-=i-1;
                    break;
                }
                ans=(ans+mod-quick(2,n-num+1))%mod;
            }
            printf("%lld\n",ans);
        }
    }
    else if(c==16){
        while(T--){
            scanf("%lld%lld",&n,&m);
            for(ll i=1;i<=n;++i){
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+n+1,cmp);
            ll ans = quick(2,n);
            printf("%lld\n",ans);
        }
    }
    else if(c==17){
        while(T--){
            scanf("%lld%lld",&n,&m);
            for(ll i=1;i<=n;++i){
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+n+1,cmp);
            ll ans = quick(2,n);
            if(a[n]*2>a[n-1])ans--;
            printf("%lld\n",ans);
        }
    }
    return 0;
}

/*
1 1
5 5
394176817 736436102 354074020 708148040 368218051
*/
