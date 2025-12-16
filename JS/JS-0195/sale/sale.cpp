#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x=0,f=1;char c=getchar();
    while(!isdigit(c)&&c!='-') c=getchar();
    if(c=='-') f=-1;
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    } 
    return f*x;
}
const int M=998244353;
int quick_power(int x,int k){
    int res=1,base=x;
    while(k){
        if(k&1) res*=base,res%=M;
        base*=base;base%=M;k=k>>1;
    }
    return res;
}
const int N=5010;
int n,m,T,c,a[N],ans;
struct node{
    int val,w;
};
bool cmp(node x1,node x2){
    if(x1.val*x2.w==x2.val*x1.w) return x1.val>x2.val;
    return x1.val*x2.w>x2.val*x1.w;
}
node x[N],t[N];
int f[N];
bool check(){
    for(int i=1;i<=n;i++) t[i]=x[i];
    sort(x+1,x+n+1,cmp);
    int k=m,tmp=0,ans1=0,ans2=0,tmp2=0;
    for(int i=1;i<=n;i++){
        if(k>=x[i].w) ans1=ans1+x[i].val,k-=x[i].w;
    }
    for(int i=1;i<=m;i++) f[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=x[i].w;j--)
        f[j]=max(f[j],f[j-x[i].w]+x[i].val);
    }
    ans2=f[m];
    for(int i=1;i<=n;i++) x[i]=t[i]; 
    if(ans2>ans1) return false;
    return true;
}
void dfs(int dep){
    if(dep>n){
        if(check())ans++;
        return;
    }
    x[dep].w=1;
    dfs(dep+1);
    x[dep].w=2;
    dfs(dep+1);
}
int num[N],fac[N],ny[N];
int getC(int xx,int yy){
    return (fac[xx]*ny[yy]%M)*ny[xx-yy]%M;
}
bool cmp2(int nx,int ny){
    return nx>ny;
}
signed main(){
    fac[0]=1;
    for(int i=1;i<=5001;i++) fac[i]=fac[i-1]*i,fac[i]%=M;
    ny[5001]=quick_power(fac[5001],M-2);ny[0]=1;
    for(int i=5000;i>=1;i--) ny[i]=ny[i+1]*(i+1),ny[i]%=M;;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //m=2 2ge1 or 1ge2
    c=read();T=read();
    while(T--){
        n=read();m=read();ans=0;
        int tmp=0;
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) tmp=1;
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++) x[i].val=a[i];
        if(n<=10){
            dfs(1);
            cout<<ans<<endl;
            continue;
        }
        if(!tmp||m==2*n-1){
            printf("%lld\n",quick_power(2,n));
        }
        sort(a+1,a+n+1,cmp2);
        for(int i=1;i<=n+1;i++) num[i]=0;
        for(int i=n-1;i>=1;i--){
            if(a[i]==a[i+1])num[i]=num[i+1]+1;
            else num[i]=0;
        }
        for(int i=0;i<=n;i++){
            if(i+(m-i)/2>=n){
                ans=ans+getC(n,i);
                ans%=M;
            }
            else if(i>=m){
                ans=ans+getC(n,i);
                ans%=M;
            }
            else if((m-i+100000)%2==0){
                ans=ans+getC(n,i);
                ans%=M;
            }
            else{
                int ad=i+(m-i)/2;
                int adu=ad+num[ad];
                ans=ans+getC(adu,i);ans%=M;
            }
        }
        printf("%lld\n",ans);
    }
    
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
0 1
5 8
141984342 209310020 209310020 351294362 418620040
*/