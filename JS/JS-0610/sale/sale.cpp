#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,m;
const int N=5005,mod=998244353;
int a[N];
int power(int x,int y){
    int ret=1;
    while(y){
        if(y%2==1)ret=(ret*x)%mod;
        y/=2;
        x=(x*x)%mod;
    }
    return ret;
}
void solve16(){
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        printf("%lld\n",power(2,n)%mod);
    }
    return;
}
void solve17(){
    while(T--){
        memset(a,0,sizeof a);
        scanf("%lld%lld",&n,&m);
        int mn=LLONG_MAX;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            mn=min(mn,a[i]);
        }
        sort(a+1,a+n+1);
        int p1=upper_bound(a+1,a+n+1,mn/2)-a;
        int p2=lower_bound(a+1,a+n+1,mn)-a-1;
        printf("%lld\n",(power(2,n)%mod-(p2-p1+mod+1)%mod+mod)%mod);
    }
    return;
}
struct node{
    int v,x;
}xjb[N];
bool cmp(node aa,node bb){
    double ax=(double)(aa.v)/(double)(aa.x);
    double bx=(double)(bb.v)/(double)(bb.x);
    if(ax==bx)return aa.v>bb.v;
    return ax>bx;
}
void solve5(){
    while(T--){
        memset(a,0,sizeof a);
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        int cnt=0;
        for(int s=0;s<(1<<n);s++){
            int mx2=0,mn1=LLONG_MAX,mn2=LLONG_MAX;
            for(int i=1;i<=n;i++){
                int x=((s>>(i-1))&1)+1;
                xjb[i].v=a[i];
                xjb[i].x=x;
            }
            sort(xjb+1,xjb+n+1,cmp);
            int tmp=m,sum=0;
            for(int i=1;i<=n;i++){
                int flag;
                if(tmp>=xjb[i].x)flag=0,tmp-=xjb[i].x;
                else flag=1;
                if(flag==0)sum+=xjb[i].v;
                //cout<<s<<" "<<i<<" "<<flag<<" "<<xjb[i].x<<endl;
                /*if(flag==0&&xjb[i].x==1){
                    if(xjb[i].v<mn1){
                        mn2=mn1;
                        mn1=xjb[i].v;
                    }
                    else if(xjb[i].v<mn2){
                        mn2=xjb[i].v;
                    }
                }
                if(flag==1&&xjb[i].x==2){
                    mx2=max(mx2,xjb[i].v);
                }*/
            }
            int rres=0;
            for(int msk=0;msk<(1<<n);msk++){
                int cost=0,res=0;
                for(int i=1;i<=n;i++){
                    if(((msk>>(i-1))&1)==1){
                        cost+=xjb[i].x;
                        res+=xjb[i].v;
                    }
                }
                if(cost<=m){
                    rres=max(rres,res);
                }
            }
            if(rres>sum)cnt=(cnt+1)%mod;
            /*
            if(mn1==LLONG_MAX&&mn2==LLONG_MAX)continue;
            int fl=0,mk1=mn1,mk2=mn2;
            if(mn1==LLONG_MAX)fl=1,mk1=0;
            if(mn2==LLONG_MAX)fl=1,mk2=0;
            if((fl==0&&mn1+mn2<=mx2)||(fl==1&&tmp&&mk1+mk2<=mx2)){
                cout<<s<<" "<<mk1<<" "<<mk2<<" "<<mx2<<endl;
                cnt=(cnt+1)%mod;
            }*/
        }
        printf("%lld\n",(power(2,n)%mod-cnt+mod)%mod);
    }
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    if(C==16)solve16();
    else if(C==17)solve17();
    else solve5();
    return 0;
}
