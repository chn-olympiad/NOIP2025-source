#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e4+5;
const int mod=998244353;
int id,t;
int inv[maxn];
int fac[maxn];
int a[maxn];
int n,m;
int q_pow(int x,int y){
    int ans=1;
    while(y!=0){
        if(y%2==1) ans*=x;
        x*=x;
        y/=2;
    }
    return ans;
}

bool cmp(int x,int y){
    return x>y;
}

int C(int x,int y){
    if(x<0||x>y) return 0;
    return fac[y]*inv[fac[x]]%mod*inv[fac[y-x]]%mod;
}

int in(){
    char c=getchar();
    int ans=0;int f=1;
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c<='9'&&c>='0'){
        ans=ans*10+c-'0';
        c=getchar();
    }
    return ans*f;
}

void out(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) out(x/10);
    putchar(x%10+'0');
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
     fac[0]=1;
    for(int i=1;i<=10000;i++){
        fac[i]=fac[i-1]*i%mod;
    }
    inv[1]=1;
    for(int i=2;i<=10000;i++){
        inv[i]=inv[mod%i]*(mod-mod/i)%mod;
    }
    id=in();
    t=in();
    while(t--){
        n=in();m=in();
        for(int i=1;i<=n;i++){
            a[i]=in();
        }
        sort(a+1,a+n+1,cmp);
        a[0]=INT_MAX;
        a[n+1]=INT_MIN;
        int ans=0;
        int mid=0;
        for(int i=1;i<=n;i++){
            int x=0;
            int mid2=0;
            while(a[mid]>=a[i]*2) mid++;
            //ans
            for(int j=i+1;j<=n;j++){
                while(a[mid2]>=a[j]*2) mid2++;
                while(a[x]>a[i]+a[j]) x++;
                int tot=C(m-(mid-1)-(mid2-x),i-1-(mid2-x));
                ans+=(tot-C(m-(mid2-1),i-1-(mid2-mid))+mod)*q_pow(2,n-j)%mod;
                ans%=mod;
                //cout<<i<<' '<<j<<": "<<ans<<endl;
            }
            x=i;
            mid2=n+1;
            int tot=C(m-(mid-1),i-1);
            ans+=(tot-C(m-(i-1),i-1-(i-mid))+mod)%mod;
            ans%=mod;
        }
        /*
        if(m<=n){
            int l=m,r=m;
            while(a[--l]==a[m]);l++;
            while(a[++r]==a[m]);r--;
            int ans=0;
            for(int i=m-l+1;i<=r-l+1;i++){
                ans=(ans+C(i,r-l+1))%mod;
            }
            ans=ans*q_pow(2,n-r)%mod;
            out(ans);
            putchar('\n');
        }else{
            int ans=0;
            for(int i=0;i<=m-n;i++){
                ans=(ans+C(i,n))%mod;
            }*/
            out(((q_pow(2,n)-ans)%mod+mod)%mod);
            putchar('\n');
        //}
    }
    return 0;
}
