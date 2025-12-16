#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=5e3+5,mod=998244353;
struct node{
int v,fv,c,l,r;
friend bool operator<(node a,node b){if(a.v==b.v) return a.c<b.c; else return a.v<b.v;}


}num[N];

bool cmp2(node a,node b){
    if(a.fv==b.fv) return a.c<b.c;
    return a.fv<b.fv;
}
int T,x,op,m,n,cc,c[N],inc[N],ans,res;
int qPow(int a,int num){ if(num<=0) return 1; int res=1; while(num){if(num&1) res=res*a%mod; a=a*a%mod; num>>=1;} return res;}
int getc(int dowm,int up){
    if(up==dowm) return 1;
    if(up>dowm) return 0;
    return (c[dowm]*inc[up]%mod)*inc[dowm-up]%mod;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    c[0]=inc[0]=1;
    for(int i=1;i<N;i++) c[i]=c[i-1]*i%mod;
   inc[N-1]=qPow(c[N-1],mod-2);
    for(int i=N-1;i>=2;i--) inc[i-1]=inc[i]*i%mod;
    cin>>cc>>T;

        while(T--){
                ans=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>cc;
            for(int i=1;i<=n;i++) if(((m-i)%2)&&i<=m) ans=(ans+getc(n,i))%mod;
        res=qPow(2,n);
        ans=((res-ans+mod)%mod+mod)%mod;
        cout<<ans<<endl;
        }

 /*  // }else if(cc>=7&&cc<=9||cc>=14&&cc<=15){
        while(T--){
                ans=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++){ cin>>num[i].v; num[i].c=i;}
            sort(num+1,num+1+n);
            op=0;
            for(int i=n;i>1;i--){
                for(int j=i;j>=0;j--){
                    if(op==0){
                        if(num[j].v<num[i].v){
                            op=1;
                            num[i].r=j;
                            continue;
                        }
                    }else if(op==1){
                        if(num[j].v*2<=num[i].v){
                            num[i].l=j;
                            break;
                        }
                    }
                }
                res=(qPow(2,num[i].r-num[i].l)+998244352)%mod;
                res=res*qPow(2,num[i].l)%mod;
                ans=(ans+res)%mod;

            }
            res=qPow(2,n);
        ans=((res-ans+mod)%mod+mod)%mod;
        cout<<ans<<endl;
        }
   // }
 */
    return 0;
}
