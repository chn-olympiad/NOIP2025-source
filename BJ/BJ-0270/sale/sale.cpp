#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,Mod=998244353;
int n,m,re[N],lsr[N],zh[N][N],b[N];
ll res=0,sum[N],k,mc[N],a[N];
bool cmp(ll x,ll y){
    return x>y;
}
ll zhc(ll x,ll y){
    if(y<0) return 0;
    if(y<=x) return zh[x][y];
    else return 0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    zh[0][0]=1;
    for(int i=1;i<=5000;++i){
        zh[i][0]=1;
        for(int j=1;j<=i;++j){
            zh[i][j]=zh[i-1][j]+zh[i-1][j-1];
            zh[i][j]%=Mod;
            //cout<<zh[i][j]<<" ";
        }
        //cout<<endl;
    }
    mc[0]=1;
    for(int i=1;i<=5000;++i){
        mc[i]=mc[i-1]*2;
        mc[i]%=Mod;
    }
    int c,t,flg;

    scanf("%d%d",&c,&t);
    while(t--){
        res=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i){
            scanf("%lld",&a[i]);
        }
        sort(a+1,a+n+1,cmp);
        int ls=1;
        for(int i=1;i<=n;++i){
            while(ls<=n&&2*a[ls]>a[i]) ++ls;
            re[i]=ls-1;
            //cout<<re[i]<<endl;
        }
        for(int i=n;i>=1;--i){
            if(i!=n&&a[i]==a[i+1]) b[i]=b[i+1]+1;
            else b[i]=1;
        }
        for(int i=1;i<=n;++i){
            if((re[i]-i)+2*i-2<m-1) continue;
            if(i-1>=m-1) continue;
            if(re[i]>n||re[i]<=i) continue;
            //cout<<i<<endl;
            ls=re[i];
            for(int j=re[i]+1;j<=n;++j){
                while(ls>i&&a[ls]+a[j]<a[i]){
                    --ls;
                }
                lsr[j]=ls;
                //cout<<lsr[j]<<endl;
            }
            k=1;

            res+=(zhc(re[i]-1,m-i)-zhc(i-1+b[i]-1,m-i));

            res%=Mod;
            for(int j=max(m-i-1,1);j<=n;++j){
                    if(j==max(m-i-1,1)) sum[j]=1;
            else{
                sum[j]=sum[j-1]+zhc(j,m-i-1);
                sum[j]%=Mod;
            }

            }

                for(int j=n;j>re[i];--j){
                    if(a[i]==a[i-1]&&i!=1) break;
                    if(a[j]*2>a[i]) break;
                    if(a[j]+a[re[i]]>=a[i]) break;
                    if(lsr[j]==i) res+=k*(sum[re[i]-1]-sum[i-1]);
                    else res+=k*(sum[re[i]-1]-sum[lsr[j]-1]);
                    k*=2;
                    res%=Mod;
                    /*
                    if(a[1]==387883731){
                        cout<<i<<j<<re[i]<<res<<" ";
                    }
                    */
                    k%=Mod;
                }
        }
        res=(mc[n]-res+Mod)%Mod;
        printf("%lld\n",res);
    }

    return 0;
}
