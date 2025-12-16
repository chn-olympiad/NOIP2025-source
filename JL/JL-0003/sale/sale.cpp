#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod=998244353;
int sample,T,n,m;
ll a[5010],p[50010],b[5010];

inline ll s2(ll c[],int num){
    sort(c+1,c+num+1);
    int j=num;ll ret=0;
    for(int i=1;i<num;++i){
        if(c[i]*2>c[num]){
            while(c[j]+c[i]>=c[num]) j--;
            ret=(ret+p[j])%mod;
        }
    }
    return ret%mod;
}

struct candy{
    ll v,w;int p;
    long double ex;
    friend bool operator < (candy a,candy b){
        if(a.ex!=b.ex) return a.ex>b.ex;
        else if(a.v!=b.v) return a.v>b.v;
        else return a.p<b.p;
    }
}ca[5010];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&sample,&T);
    p[0]=1ll;ll ans;int num;
    for(int i=1;i<=50000;++i) p[i]=p[i-1]*2%mod;
    while(T--){
        scanf("%d%d",&n,&m);
        ans=p[n];
        for(int i=1;i<=n;++i) scanf("%d",&a[i]);
        if(m==2){
            printf("%lld\n",(p[n]-s2(a,n)+mod)%mod);
        }
        else if(sample==16){
            printf("%lld\n",p[n]%mod);
        }
        else if(sample==17){
            sort(a+1,a+n+1);
            if(a[1]*2>a[2] && a[1]<a[2]){
                printf("%lld\n",(p[n]-1+mod)%mod);
            }
            else printf("%lld\n",p[n]%mod);
        }
        else if(n<=10){
            ll maxans=0;
            for(int sta=0;sta<(1<<n);sta++){
                for(int i=0;i<n;++i){
                    ca[i+1].p=i+1;
                    if(sta&(1<<i)) ca[i+1].v=a[i+1],ca[i+1].w=2;
                    else ca[i+1].v=a[i+1],ca[i+1].w=1;
                    ca[i+1].ex=1.0*ca[i+1].v/ca[i+1].w;
                }
                ll cost=0,tmp=0,maxx=0;
                for(int sta2=0;sta2<(1<<n);sta2++){
                    tmp=cost=0;
                    for(int i=0;i<n;++i){
                        if(sta2&(1<<i)) cost+=ca[i+1].w,tmp+=ca[i+1].v;
                    }
                    if(cost<=m) maxx=max(maxx,tmp);
                }
                sort(ca+1,ca+1+n);
                ll ret=0;cost=m;
                for(int i=1;i<=n;++i){
                    if(cost>=ca[i].w) cost-=ca[i].w,ret+=ca[i].v;
                }
                if(maxx==ret) maxans++;
            }
            printf("%lld\n",maxans%mod);
        }
        else{
            sort(a+1,a+n+1);
            int j=n;ans=p[n];
            for(int x=1;x<=n-2;++x){
                if(2*x<m-2) continue;
                else{
                    for(int pi=0;pi<=x;++pi){
                        if(pi+2*x!=m-2) continue;
                        int pos=1;
                        while(a[pos]*2<=a[n-(x-pi)]) pos++;
                        int l=n-x+pi-1,r=n-x-1-1;
                        while(r>=pos){
                            num=1;
                            for(int i=l;i<=n-x+pi-1;++i) b[num]=a[l],num++;
                            for(int i=pos;i<=r;++i) b[num]=a[r],num++;
                            l++;r--;
                            ans=(ans-s2(b,num)+mod)%mod;
                        }
                    }
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
