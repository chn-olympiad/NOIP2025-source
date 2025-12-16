#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,T,n,m,a[5010];
long long W[5010],Dp[20],Ans;
struct Node{double p;int id;}B[5010],tmp[10];
bool Cmp(Node x,Node y){
    if(x.p==y.p and a[x.id]==a[y.id])return x.id<y.id;
    if(x.p==y.p)return a[x.id]>a[y.id];
    return x.p>y.p;
}
void Dfs(long long t){
    if(t>n){
        for(int i=1;i<=n;i++){
            B[i].p=a[i]*1.0/W[i];
            B[i].id=i;
        }
        sort(B+1,B+n+1,Cmp);
        long long rest=m,ans1=0;
        for(int i=1;i<=n;i++)
            if(rest>=W[B[i].id]){
                ans1+=a[B[i].id];
                rest-=W[B[i].id];
            }
        for(int i=0;i<=m;i++)Dp[i]=0;
        for(int i=1;i<=n;i++)
            for(int j=m;j>=W[i];j--)
                Dp[j]=max(Dp[j],Dp[j-W[i]]+a[i]);
        if(ans1==Dp[m])Ans=(Ans+1)%mod;
        return;
    }
    W[t]=1;
    Dfs(t+1);
    W[t]=2;
    Dfs(t+1);
}
long long qpow(long long a,long long n){
    long long ans=1;
    while(n>0){
        if(n%2!=0)ans=ans*a%mod;
        a=a*a%mod;
        n/=2;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    if(c<=5){
        while(T--){
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++)
                scanf("%lld",&a[i]);
            Ans=0;Dfs(1);
            printf("%lld\n",Ans);
        }
        return 0;
    }
    if((7<=c and c<=9) or (14<=c and c<=15)){
        while(T--){
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++)
                scanf("%lld",&a[i]);
            sort(a+1,a+n+1);
            long long ans=1;
            for(int x=1;x<=n;x++)
                if((x<n and a[n]>a[x]*2) or x==n)
                    ans=(ans+1)%mod;
            for(int x=1;x<=n;x++)
                for(int y=x+1;y<=n;y++){
                    int j=n;
                    while(j==x or j==y)j--;
                    tmp[1].id=x;tmp[1].p=a[x]*1.0;
                    tmp[2].id=y;tmp[2].p=a[y]*1.0;
                    tmp[3].id=j;tmp[3].p=a[j]*0.5;
                    sort(tmp+1,tmp+4,Cmp);
                    long long num1;
                    if(tmp[1].id==x or tmp[1].id==y){
                        if(tmp[2].id==x or tmp[2].id==y)
                            num1=a[tmp[1].id]+a[tmp[2].id];
                        else num1=a[tmp[1].id];
                    }else num1=a[tmp[1].id];
                    long long num2=a[x]+a[y];
                    if(y<n)num2=max(num2,a[n]);
                    if(x<n-1 and y==n)num2=max(num2,a[n-1]);
                    if(x==n-1 and y==n)num2=max(num2,a[n-2]);
                    if(num1==num2)ans=(ans+qpow(2,x-1))%mod;
                }
            printf("%lld\n",ans);
        }
        return 0;
    }
    return 0;
}
