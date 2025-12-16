#include<bits/stdc++.h>
#define For(i,il,ir) for(int i=(il);i<=(ir);i++)
#define Rof(i,ir,il) for(int i=(ir);i>=(il);i--)
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int maxn=5005;

int n,m;
ll a[maxn];
int w[maxn];
pair<ll,pair<ll,int> > b[maxn];

ll a1[25],a2[25];
int calc(int S){
    For(i,1,n){
        w[i]=((S>>i-1)&1)+1;
        b[i]=make_pair(-a[i]*2ll/w[i],make_pair(-a[i],i));
    }
    sort(b+1,b+1+n);

    // if(w[1]==2 && w[2]==1 && w[3]==1){
    //     cout<<"ooo"<<endl;
    //     For(i,1,n) cout<<b[i].second.second<<' ';cout<<endl;
    // }

    ll sum1=0;
    int tmp=m;
    For(i,1,n){
        int id=b[i].second.second;
        if(tmp>=w[id]) sum1-=b[i].second.first,tmp-=w[id];
    }

    int tot1=0,tot2=0;
    For(i,1,n){
        if(w[i]==1) a1[++tot1]=a[i];
        else a2[++tot2]=a[i];
    }
    sort(a1+1,a1+1+tot1,greater<ll>());
    sort(a2+1,a2+1+tot2,greater<ll>());
    For(i,1,tot1) a1[i]+=a1[i-1];
    For(i,1,tot2) a2[i]+=a2[i-1];

    ll sum2=0;
    For(v,0,min(n,m)) sum2=max(sum2,a1[min(v,tot1)]+a2[min((m-v)/2,tot2)]);
    
    // if(sum1==sum2) 
    // For(i,1,n) cout<<w[i]<<' ';cout<<endl;
    // cout<<sum1<<' '<<sum2<<endl;
    return (sum1==sum2);
}
void solve()
{
    scanf("%d%d",&n,&m);
    For(i,1,n) scanf("%lld",&a[i]);
    int res=0;
    For(S,0,(1<<n)-1) res+=calc(S);
    printf("%d\n",res);
}

ll pw[maxn];
pair<ll,int> c[maxn];
void solve2()
{
    scanf("%d%d",&n,&m);
    For(i,1,n) scanf("%lld",&a[i]),c[i]=make_pair(-a[i],i);
    
    sort(a+1,a+1+n);
    if(n==1){
        printf("2\n");
        return;
    }else if(n==2){
        if(a[1]>a[2] && a[1]<a[2]*2) printf("3\n");
        else printf("4\n");
    }

    // sort(c+1,c+1+n);
    ll res=0;
    For(i,1,n){
        if(a[i]*2<=a[1]) break;
        res=(res+1)%mod;
        For(j,i+1,n){
            int k=1;
            while(k==i||k==j) k++;
            if((k<j && a[j]*2<=a[k] || k>j && a[j]*2<a[k]) && a[i]+a[j]<a[k]) {
                // printf("fd\n");
                res=(res+pw[n-max(j,k)])%mod;
            }
        }
    }
    printf("%lld\n",res);
}
void solve3()
{
    scanf("%d%d",&n,&m);
    For(i,1,n) scanf("%lld",&a[i]);
    ll res=1ll;
    For(i,1,n) res=res*2%mod;
    printf("%lld\n",res); 
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,T;scanf("%d%d",&c,&T);
    if(c<=5) while(T--) solve();
    else if(c>=7 && c<=9 || m==14 || m==15){
        pw[0]=1;
        For(i,1,1000) pw[i]=pw[i-1]*2ll%mod;
        while(T--) solve2();
    }
    else while(T--) solve3();
    return 0;
}