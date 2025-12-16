#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m,id;
int a[5010],b[5010],ans,s1[5010],s2[5010];
const int mod=998244353;
int st1[5010],tp1,st2[5010],tp2;
struct aaaa{
    int val,x;
    bool operator <(const aaaa &a)const{
        return val>a.val;
    }
}c[5010];
void ck(){
    int ansa=0,ansb=0;
    tp1=tp2=0;
    for(int x=1;x<=n;x++){
        if(b[x]==1)st1[++tp1]=x;
        else st2[++tp2]=x;
    }
    for(int x=1;x<=n;x++){
        if(b[x]==1)c[x]={a[x]*2,x};
        else c[x]={a[x],x};
    }
    sort(c+1,c+n+1);
    int sw=m;
    for(int x=1;x<=n;x++){
        if(sw-b[c[x].x]>=0){
            ansa+=a[c[x].x];
            sw-=b[c[x].x];
        }
    }
    for(int x=1;x<=tp1;x++){
        s1[x]=s1[x-1]+a[st1[x]];
    }
    for(int x=1;x<=tp2;x++){
        s2[x]=s2[x-1]+a[st2[x]];
    }
    for(int x=0;x<=min(tp1,m);x++){
        ansb=max(ansb,s1[x]+s2[min(tp2,(m-x)/2)]);
    }
    //for(int x=1;x<=n;x++){
    //    cout<<b[x]<<' ';
    //}
    //cout<<ansa<<' '<<ansb<<'\n';
    if(ansb==ansa)ans++;
}
void dfs(int sx){
    if(sx==n+1){
        ck();
        return ;
    }
    b[sx]=1;
    dfs(sx+1);
    b[sx]=2;
    dfs(sx+1);
}
int fac[5010],inv[5010],mx=5005;
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=ans*a;ans%=mod;
        }
        a=a*a;
        a%=mod;
        b>>=1;
    }
    return ans;
}
int C(int n,int m){
    if(n<0||m<0||n-m<0)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=inv[0]=1;
    for(int x=1;x<=mx;x++){
        fac[x]=fac[x-1]*x%mod;
    }
    inv[mx]=qp(fac[mx],mod-2);
    for(int x=mx-1;x>=1;x--){
        inv[x]=inv[x+1]*(x+1)%mod;
    }
    cin>>id>>T;
    while(T--){
        cin>>n>>m;
        for(int x=1;x<=n;x++){
            cin>>a[x];
        }
        sort(a+1,a+n+1,greater<int>());
        if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        else if(id==18||id==16||m==1){
            cout<<qp(2,n)<<'\n';
        }
        else if(m==2){
            ans=qp(2,n);
            for(int x=2;x<=n;x++){
                if(a[x]*2>a[1])ans+=mod-1;
                ans%=mod;
                for(int y=x+1;y<=n;y++){
                    int ansa=max(a[1],a[x]+a[y]),ansb;
                    if(a[x]*2>a[1])ansb=a[x]+a[y];
                    else ansb=a[1];
                    if(ansa!=ansb){
                        ans-=qp(2,n-y);
                        ans+=mod;
                        ans%=mod;
                    }
                }
            }
            cout<<ans<<'\n';
        }
        else if(m==2*n-2){
            int sum=qp(2,n);
            ans=0;
            for(int x=1;x<=n;x++)b[x]=2;
            for(int x=1;x<=n;x++){
                b[x]=1;
                ck();
                b[x]=2;
            }
            cout<<(sum-n+ans+mod)%mod<<'\n';
        }
        else{
            ans=0;
            int sum=qp(2,n);
            for(int x=m-1;x>=1;x-=2){
                int s2=(m-x)/2;
                for(int y=1;y<=n;y++){
                    for(int z=y-1;z>=1;z--){
                        int s1=x-(z-(s2+1));
                        ans+=C(z-1,s2)*C(n-z-(n-y),s1-1)%mod;
                        ans%=mod;
                    }
                }
            }
            cout<<(sum-ans+mod)%mod<<'\n';
        }
    }
}
/*
不会这个题
OI再见
*/