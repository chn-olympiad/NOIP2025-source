#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll MOD=998244353;
int c,t,n,m;
int a[5005];
ll C[5005][5005]={};
struct candy{
    long price;
    int pi;
    friend bool operator < (candy a,candy b){
        if(a.price!=b.price)
            return a.price<b.price;
        return a.pi<b.pi;
    }
}b[10005];
ll add(ll a,ll b){
    return (a+b>MOD)?a+b-MOD:a+b;
}
ll qpow(int y){
    ll x=1,a=2;
    while(y){
        if(y&1)
            (x*=a)%=MOD;
        (a*=a)%=MOD;
        y>>=1;
    }
    return x;
}
ll ans=0;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int i=1;i<=5000;i++){
        C[i][0]=C[i][i]=1;
        for(int j=1;j<i;j++)
            C[i][j]=add(C[i-1][j],C[i-1][j-1]);
    }
    while(t){
        t--;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            b[(i<<1)-1].price=a[i]*10;
            b[(i<<1)-1].pi=0;
            b[i<<1].price=a[i]*5;
            b[i<<1].pi=1;
            //printf("%d ",a[i]);
        }
        sort(a+1,a+1+n);
        sort(b+1,b+1+2*n);
        if(n<=10){
            ans=qpow(n);
            for(int s=1;s<(1<<n);s++){
                long c[2][10]={},top[2]={0,0};
                for(int i=1;i<=n;i++)
                    c[(s>>(i-1))&1][++top[(s>>(i-1))&1]]=a[i]*(((s>>(i-1))&1)+1);
                int l=top[0],r=top[1],j=m;
                while(j>2||(l==0&&r==0)){
                    if(l==0){
                        r--;
                        j--;
                        continue;
                    }
                    if(r==0){
                        l--;
                        j-=2;
                        continue;
                    }
                    if(c[0][l]>=c[1][r]){
                        j-=2;
                        l--;
                    }else{
                        j--;
                        r--;
                    }
                }

                if(r>0&&l>0){
                    if(c[1][r]+c[1][r-1]<c[0][l]*2&&c[1][r]>c[0][l]){
                        ans--;
                        printf("%lld ",ans);
                    }
                }
                printf("%d\n",s);
            }
            printf("%lld\n",ans);
        }else if(m==2*n-1)
            printf("%lld\n",qpow(n));
        else if(m==2*n-2){
            //printf("%d %d %d\n",n,a[1],a[2]);
            ans=qpow(n);
            if(a[1]*2>a[2]&&a[1]!=a[2])
                ans--;
            printf("%lld\n",(ans+MOD)%MOD);
        }else{
            bool f=true;
            for(int i=1;i<n;i++){
                if(a[i]!=a[i-1]){
                    f=false;
                    break;
                }
            }
            if(f)
                printf("%lld\n",qpow(n));

        }
    }
    return 0;
}
