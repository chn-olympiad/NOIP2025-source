#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1010,mod=998244353;

inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}

int c,t,n,m,a[N];

struct zyx{
    int a,w,loc;
}b[N];

bool cmp(zyx x,zyx y){
    if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
    else{
        if(x.a!=y.a)return x.a>y.a;
        else return x.loc<y.loc;
    }
    // return ||(x.a*y.w==y.a*x.w&&x.w>y.w);
}

inline int quick_pow(int a,int b){
    int res=1;
    while(b>0){
        if(b%2==0){
            (a*=a)%=mod;
            b/=2;
        }
        else{
            (res*=a)%=mod;
            b--;
        }
    }
    return res;
}

bool check(){
    int res=m;
    // cout<<'\n';
    // for(int j=1;j<=n;j++){
    //     cout<<b[j].a<<" "<<b[j].w<<'\n';
    // }
    for(int j=1;j<=n;j++){
        if(res==1&&b[j].w==2){
            // cout<<"res="<<res<<'\n';
            // cout<<"j="<<j<<'\n';
            int loc=0;
            for(int k=j-1;k>=1;k--){
                if(b[k].w==1){
                    loc=k;
                    break;
                }
            }
            if(loc==0)return 1;
            int loc2=n+1;
            for(int k=j+1;k<=n;k++){
                if(b[k].w==1){
                    loc2=k;
                    break;
                }
            }
            if(b[loc2].a+b[loc].a<b[j].a&&(loc2!=n+1||loc!=0))return 0;
            else return 1;
        }
        else if(res>=b[j].w)res-=b[j].w;
    }
    return 1;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        int flag=0;
        for(int i=2;i<=n;i++){
            if(a[i]!=a[i-1]){
                flag=1;
                break;
            }
        }
        if(flag==0){
            cout<<quick_pow(2,n)<<'\n';
            continue;
        }
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            // cout<<"现在是:\n";
            for(int j=1;j<=n;j++){
                b[j].a=a[j];
                if(i&(1<<(j-1)))b[j].w=2;
                else b[j].w=1;
                b[j].loc=j;
                // cout<<b[j].a<<" "<<b[j].w<<'\n';
            }
            sort(b+1,b+1+n,cmp);
            if(check())ans++;
            // else cout<<"不行!\n";
        }
        cout<<ans<<'\n';
    }
    return 0;
}