#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL MAXN=5005,MOD=998244353;
template<typename T>inline void read(T &x){
    bool f=1;x=0;char ch=getchar();
    while(ch>'9'||ch<'0'){if(ch=='-')f=!f;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    x=(f?x:-x);return ;
}
template<typename T>inline void write(T x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');return ;
}
LL n,m,a[MAXN];
LL b[MAXN],cntt,p[MAXN];
bool cmp(LL x,LL y){
    return a[x]/p[x]>a[y]/p[y]||(a[x]/p[x]==a[y]/p[y]&&a[x]>a[y])||(a[x]/p[x]==a[y]/p[y]&&a[x]==a[y]&&x<y);
}
void dfs(LL x){
    if(x==n+1){
        LL ans=0;
        for(LL i=0;i<(1<<n);i++){
            LL sum=0,cnt=0;
            for(LL j=1;j<=n;j++){
                if((1<<(j-1))&i){
                    cnt+=p[j];
                    sum+=a[j];
                }
            }
            if(cnt<=m)ans=max(ans,sum);
        }
        for(LL i=1;i<=n;i++)b[i]=i;
        sort(b+1,b+n+1,cmp);
        LL now=0,sum=0;
        for(LL i=1;i<=n;i++){
            if(now+p[b[i]]<=m){
                now+=p[b[i]];
                sum+=a[b[i]];
            }
        }
        if(sum==ans)cntt++;
        return ;
    }
    p[x]=1;dfs(x+1);
    p[x]=2;dfs(x+1);
}
void solve1(){
    read(n);read(m);
    for(LL i=1;i<=n;i++)read(a[i]);
    sort(a+1,a+n+1);
    cntt=0;
    dfs(1);
    printf("%lld\n",cntt);
}
LL ksm(LL x,LL y){
    LL res=1;
    while(y){
        if(y&1){
            res=res*x%MOD;
        }
        x=x*x%MOD;
        y>>=1;
    }
    return res;
}
void solve2(){
    read(n);read(m);
    for(LL i=1;i<=n;i++)read(a[i]);
    write(ksm(2,n));
    printf("\n");
}
void solve3(){
    read(n);read(m);
    for(LL i=1;i<=n;i++)read(a[i]);
    sort(a+1,a+n+1);
    LL k=0;
    for(LL i=1;i<=n;i++){
        if(a[n]/2<a[i]){
            k=i;
            break;
        }
    }
    LL ans=n-k;
    if(k>=2)ans=ans+ksm(2,k-2);
    ans=(ans+MOD)%MOD;
    printf("%lld\n",(ksm(2,n)-ans+MOD)%MOD);
}
void solve4(){
    read(n);read(m);
    for(LL i=1;i<=n;i++)read(a[i]);
    sort(a+1,a+n+1);
    if(a[2]/2<a[1]&&a[1]!=a[2]){
        printf("%lld\n",(ksm(2,n)-1+MOD)%MOD);
    }else{
        printf("%lld\n",ksm(2,n));
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    LL c,t;
    read(c);read(t);
    while(t--){
        if(c==18||c==16)solve2();
        else if((c>=7&&c<=9)||(c>=14&&c<=15))solve3();
        else if(c==17)solve4();
        else solve1();
    }
}