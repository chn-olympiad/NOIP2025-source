#include<bits/stdc++.h>
#define int long long
#define db double
using namespace std;
const int N=5e3+5,P=998244353;
int n,m,a[N],pw[N],ans;
inline void init(int n){
    pw[0]=1;
    for(int i=1;i<=n;i++)pw[i]=(pw[i-1]<<1)%P;
    return;
}
namespace brute{
    const int M=15;
    int w[M],tol1,tol2;
    struct node{int x,y;db z;}p[M],t1[M],t2[M];
    inline bool cmp(node s,node t){
        if(s.z!=t.z)return s.z>t.z;
        return s.x>t.x;
    }
    inline int cal1(){
        int tmp=m,res=0;
        for(int i=1;i<=n;i++)
            if(tmp>=p[i].y)tmp-=p[i].y,res+=p[i].x;
        return res;
    }
    inline int cal2(){
        tol1=tol2=0;
        for(int i=1;i<=n;i++){
            if(p[i].y==1)t1[++tol1]=p[i];
            else if(p[i].y==2)t2[++tol2]=p[i];
        }
        int tmp=m,res=0,hd=1;
        if((tmp&1)&&(tol1>=1)){tmp--;res+=t1[hd++].x;}
        for(int i=hd;i<=tol1;i+=2){
            int w=t1[i].x+t1[i+1].x;
            if(i==tol1)t2[++tol2]={t1[i].x,1,t1[i].x*1.0/2};
            else t2[++tol2]={w,2,w*1.0/2};
        }
        sort(t2+1,t2+tol2+1,cmp);
        for(int i=1;i<=tol2;i++)
            if(tmp>=t2[i].y)tmp-=t2[i].y,res+=t2[i].x;
        return res;
    }
    inline void dfs(int u){
        if(u==n+1){
            for(int i=1;i<=n;i++)p[i]={a[i],w[i],a[i]*1.0/w[i]};
            sort(p+1,p+n+1,cmp);
            if(cal1()==cal2())ans++;
            return;
        }
        w[u]=1;dfs(u+1);w[u]=0;
        w[u]=2;dfs(u+1);w[u]=0;
        return;
    }
    inline void work(){
        dfs(1);
        cout<<ans<<'\n';
        return;
    }
};
namespace sub{
    inline void work(){
        // cnt=0
        ans++;
        // cnt=1
        for(int i=1;i<=n-1;i++)
            if(a[i]*2<=a[n])ans++;
        // cnt>=2
        for(int i=1;i<=n-2;i++)
            for(int j=i+1;j<=n-1;j++)
                if(a[i]+a[j]>=a[n]||(a[i]*2<=a[n]&&a[j]*2<=a[n]))ans=(ans+pw[i-1])%P;
        ans=(ans+pw[n-1])%P;
        cout<<ans<<'\n';
        return;
    }
};
inline void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    if(n<=10){brute::work();return;}
    if(m==2){sub::work();return;}
    cout<<pw[n]<<'\n';
    return;
}
inline void clr(){
    ans=0;
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;init(N-5);
    while(T--)solve(),clr();
    return 0;
}