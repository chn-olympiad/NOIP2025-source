#include <bits/stdc++.h>
#define int long long
using namespace std;
void read(int &x){
    x=0;int t=1;char ch=getchar();
    while(ch<'0'||'9'<ch){
        if(ch=='-')t=-1;
        ch=getchar();
    }
    while(ch>='0'&&'9'>=ch){
        x=(x<<3)+(x<<1)+(ch-48);
        ch=getchar();
    }
    x=x*t;
}
const int N=5005,M=998244353;
int n,m;
int a[N];
int b[N];
int kkk=0;
bool cmp(int x,int y){
    if((double)a[x]/((kkk>>x&1)+1)==(double)a[y]/((kkk>>y&1)+1)){
        if(a[x]==a[y]){
            return a>b;
        }else{
            return a[x]>a[y];
        }
    }else{
        return (double)a[x]/((kkk>>x&1)+1)>(double)a[y]/((kkk>>y&1)+1);
    }
}
int pd(int x){
    for(int i=0;i<n;i++){
        b[i]=i;
    }
    kkk=x;
    sort(b,b+n,cmp);
    int tmp=m;
    int ma=0,sa=0,maxx=0;
    for(int i=0;i<n;i++){
        //printf("%d ",a[b[i]]);
        if(tmp>=(x>>b[i]&1)+1){
            tmp-=(x>>b[i]&1)+1;
            if((x>>b[i]&1)==0){
                sa=ma;
                ma=a[b[i]];
            }
        }else{
            maxx=max(maxx,a[b[i]]);
        }
    }
    //printf("%d %d %d\n",ma,sa,maxx);
    if(maxx==0)return 1;
    if(sa==0){
        if(ma==0){
            return 1;
        }
        if(tmp>0&&ma<maxx){
            return 0;
        }
        return 1;
    }else{
        if(maxx>ma+sa)return 0;
        return 1;
    }
}
void solve(int c){
    read(n);
    read(m);
    if(n<=25){
        for(int i=0;i<n;i++){
            read(a[i]);
        }
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            ans=(ans+pd(i))%M;
            //printf("%d %d\n",i,ans);
        }
        printf("%lld\n",ans);
    }else if(m==2){
        for(int i=1;i<=n;i++){
            read(a[i]);
        }
        sort(a+1,a+1+n);
        int xx=0,y=0;
        for(int i=n-1;i>=1;i--){
            if(a[i]>a[n]/2)xx++;
            if(a[i]==a[n]/2)y++;
        }
        int res=0;
        int x=2,k=n-1;
        int ans=1;
        while(k){
            if(k&1)ans=(ans*x)%M;
            x=(x*x)%M;
            k>>=1;
        }

        k=n-1-xx-y;
        res+=ans;
        ans=1;
        while(k){
            if(k&1)ans=(ans*x)%M;
            x=(x*x)%M;
            k>>=1;
        }
        ans=(ans*xx)%M;
        res=(res+ans)%M;
        ans=1;

        k=y;
        while(k){
            if(k&1)ans=(ans*x)%M;
            x=(x*x)%M;
            k>>=1;
        }
        ans=(ans-1)%M+M;
        k=n-1-xx-y;
        while(k){
            if(k&1)ans=(ans*x)%M;
            x=(x*x)%M;
            k>>=1;
        }
        res=(res+ans)%M;
        printf("%lld\n",res);
    }else{
        int x=2,k=n;
        int ans=1;
        while(k){
            if(k&1)ans=(ans*x)%M;
            x=(x*x)%M;
            k>>=1;
        }
        //ans=(1<<30)%M;
        printf("%lld\n",ans);
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t,c;
    read(c);
    read(t);
    //t=10;
    while(t--){
        solve(c);
    }
    return 0;
}
