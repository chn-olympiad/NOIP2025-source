#include<bits/stdc++.h>
#define N 5005
#define mod 998244353
#define int long long
using namespace std;
int n,m,a[N],w[N],f[N];
struct node{
    int aa,ww,id;
    long double  val;
};
vector<node>v;
bool cmp(node x,node y){
    if(x.val!=y.val)return x.val>y.val;
    else if(x.aa!=y.aa)return x.aa>y.aa;
    else return x.id<y.id;  
}
int ans=0;
void dfs(int x){
    if(x>n){
        for(int i=0;i<=m;i++)
            f[i]=0;
        for(int i=1;i<=n;i++)
            for(int j=m;j>=w[i];j--)
                f[j]=max(f[j],f[j-w[i]]+a[i]);
        for(int i=1;i<=n;i++){
            node pp;
            pp.aa=a[i];
            pp.id=i;
            pp.val=(long double)(a[i])/(long double)(w[i]);
            pp.ww=w[i];
            v.push_back(pp);
        }
        sort(v.begin(),v.end(),cmp);
        int tmp=m,res=0;
        for(auto xx:v){
            // printf("tmp:%lld a:%lld w:%lld\n",tmp,x.a,x.w);
            if(tmp>=xx.ww)res+=xx.aa,tmp-=xx.ww;
        }
        // for(int i=1;i<=n;i++)
        //     printf("%lld ",w[i]);
        // printf("\nf:%lld res:%lld\n",f[m],res);
        if(res==f[m])ans=(ans+1)%mod;
        v.clear();
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
int qpow(int aa,int bb){
    int res=1;
    while(bb){
        if(bb&1)res=res*aa%mod;
        aa=aa*aa%mod;
        bb>>=1;
    }
    return res;
}
bool vis[N];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int id,T;
    scanf("%lld%lld",&id,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        if(id<=5){
            dfs(1);
            printf("%lld\n",ans);
            ans=0;
        }else if(id==18){
            printf("%lld\n",qpow(2,n));
        }else if(m==2){
            sort(a+1,a+n+1);
            if(n<3){
                dfs(1);
                printf("%lld\n",ans);
                ans=0;
                continue;
            }
            int res=0;
            int mx=a[n],mx1=a[n-1];
            //mx=1 mx1=1
            res=(res+qpow(2,n-2))%mod;
            //mx=1 mx1=2
            if((long double)mx1>(long double)(mx)/(double)(2)){
                res=(res+qpow(2,n-2))%mod;
            }else{
                int cnt=0;
                for(int i=1;i<=n-2;i++)
                    if(mx1+a[i]>mx)cnt++;
                res=(res+qpow(2,n-2-cnt))%mod;
            }
            //mx1=2 mx=1
            res=(res+qpow(2,n-2))%mod;
            //mx1=2 mx=2
            if((long double)a[n-2]>(long double)(mx)/(double)(2)){
                res=(res+qpow(2,n-1))%mod;
            }else{
                for(int i=1;i<=n;i++)
                    vis[i]=0;
                int cnt=0;
                for(int i=1;i<=n-3;i++)
                    for(int j=i+1;j<=n-3;j++)
                        if(a[i]+a[j]>mx){
                            if(!vis[i])cnt++;
                            if(!vis[j])cnt++;
                            vis[i]=vis[j]=1;
                        }
                res=(res+qpow(2,n-2-cnt))%mod;
            }
            printf("%lld\n",res);
        }else printf("%lld\n",qpow(2,n));
    }
}