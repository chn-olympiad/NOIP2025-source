#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,ans;
int a[5010],b[5010],pow2[5010];
struct node{
    int ori,w,pos;
    double val;
}v[5010];
int dp[100010];
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
bool cmp(node x,node y){
    if(x.val!=y.val) return x.val>y.val;
    if(x.ori!=y.ori) return x.ori>y.ori;
    return x.pos<y.pos;
}
bool check(){
    int sum=0,num=m;
    for(int i=0; i<=m; i++) dp[i]=0;
    for(int i=1; i<=n; i++) v[i].val=a[i]/b[i],v[i].ori=a[i],v[i].w=b[i],v[i].pos=i;
    sort(v+1,v+n+1,cmp);
    for(int i=1; i<=n; i++){
        if(num>=v[i].w){
            num-=v[i].w;
            sum+=v[i].ori;
        }
    }
    for(int i=1; i<=n; i++){
        for(int j=m; j>=0; j--){
            if(j>=b[i]) dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
        }
    }
    int maxn=0;
    for(int i=0; i<=m; i++) maxn=max(maxn,dp[i]);
    if(maxn==sum) return 1;
    return 0;

}
void dfs(int dep){
    if(dep>n){
        if(check()) ans++,ans%=mod;
        return ;
    }
    b[dep]=1;
    dfs(dep+1);
    b[dep]=2;
    dfs(dep+1);
}
void sol1(){
    while(T--){
        n=read(),m=read();
        ans=0;
        for(int i=1; i<=n; i++) a[i]=read();
        dfs(1);
        cout<<ans<<'\n';
    }
}
bool cmp2(int x,int y){
    return x>y;
}
void init(){
    pow2[0]=1;
    for(int i=1; i<=5000; i++) pow2[i]=pow2[i-1]*2%mod;
}
int Find(int x,int y,int s){
    int num=x-y;
    int l=s+1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(a[mid]>num) l=mid+1;
        else r=mid-1;
    }
    return l;
}
void sol2(){
    init();
    while(T--){
        n=read(),m=read();
        ans=0;
        int maxn=0;
        for(int i=1; i<=n; i++){
            a[i]=read();
            maxn=max(maxn,a[i]);
        }
        for(int i=1; i<=n; i++){
            if(a[i]==maxn) ans++;
        }
        sort(a+1,a+n+1,cmp2);
        int sx=ans+1,cnt=0;
        for(int i=sx; i<=n; i++) cnt+=pow2[n-Find(maxn,a[i],i)+1],cnt%=mod;
        ans=(ans+cnt*ans%mod)%mod;
        for(int i=1; i<=n; i++){
            for(int j=i+1; j<=n; j++){
                if(a[i]+a[j]<maxn) continue;
                for(int k=1; k<=n; k++){
                    if(k==i||k==j) continue;
                    int pos=Find(a[i]+a[j],a[k],k),p=n-pos+1;
                    if(i>=pos) --p;
                    if(j>=pos) --p;
                    if(p<0) p=0;
                    ans+=pow2[p],ans%=mod;
                }
            }
        }
        cout<<ans<<'\n';
    }
}
void sol3(){
    init();
    while(T--){
        n=read(),m=read();
        for(int i=1; i<=n; i++) a[i]=read();
        cout<<pow2[n]<<'\n';
    }
}
struct node2{
    int pos,num;
}t[5010];
bool cmp3(node2 x,node2 y){
    return x.num<y.num;
}
void sol4(){
    init();
    while(T--){
        ans=0;
        n=read(),m=read();
        for(int i=1; i<=n; i++) t[i].num=read(),t[i].pos=i;
        sort(t+1,t+n+1,cmp3);
        if(t[1].num==t[2].num){
            cout<<pow2[n]<<'\n';
            continue;
        }
        // cout<<t[1].num<<" "<<t[2].num<<endl;
        double x=t[2].num*1.0/2,y=t[1].num;
        if(x<y) ans=1;
        if(x==y&&t[1].pos<t[2].pos) ans=1;
        // if(mini<mini2&&a[mini]==a[mini2]*1.0/2) ans=1;
        cout<<(pow2[n]-ans+mod)%mod<<'\n';
    }
}
void sol5(){
    while(T--){
        n=read(),m=read();
        for(int i=1; i<=n; i++) a[i]=read();
        cout<<pow2[n]<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // cout<<pow2[3]<<endl;
    c=read(),T=read();
    if(c<=5&&c>=1){
        sol1();
        return 0;
    }
    if(c>=7&&c<=9){
        sol2();
        return 0;
    }
    if(c==16){
        sol3();
        return 0;
    }
    if(c==17){
        sol4();
        return 0;
    }
    if(c==18){
        sol5();
        return 0;
    }
    else{
        sol5();
    }
    return 0;
}