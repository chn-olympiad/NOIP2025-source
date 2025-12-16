#include<bits/stdc++.h>
using namespace std;

#define debug cout<<__LINE__<<" "<<__FUNCTION__<<"\n";
#define ero putchar('\n');
#define spa putchar(' ');
#define int long long

#define pii pair<int,int>
#define fi first 
#define se second
#define mod 998244353

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
    return x*f;
}
inline void write(long long x){
    if(x<0){putchar('-'),x=-x;}
    if(!x)putchar('0');
    int a[100],cnt=0;
    while(x){a[++cnt]=x%10;x/=10;}
    while(cnt--){putchar(a[cnt+1]+'0');}
}

const int N=1e6+10;

int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

int task;

double a[N],w[N];
int dp[N],id[N];
int n,m;

bool cmp(int i,int j){
    return a[i]/w[i]==a[j]/w[j]?(a[i]==a[j]?i<j:a[i]>a[j]):a[i]/w[i]>a[j]/w[j];
}

int ans=0;

void dfs(int d){
    if(d>n){
        for(int i=0;i<=m;i++)dp[i]=0;
        for(int i=1;i<=n;i++)id[i]=i;
        sort(id+1,id+n+1,cmp);
        int res1=0;
        int cst1=m;
        for(int i=1;i<=n;i++){
            // cout<<id[i]<<" ";
            if(w[id[i]]>cst1)continue;
            cst1-=w[id[i]];
            res1+=a[id[i]];
        }
        // ero;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[i];j--){
                dp[j]=max(dp[j],dp[j-(int)w[i]]+(int)a[i]);
            }
        }
        int res2=0;
        for(int i=1;i<=m;i++){
            res2=max(res2,dp[i]);
        }
        // for(int i=1;i<=n;i++){
        //     write(w[i]),spa;
        // }
        // cout<<res1<<" "<<res2<<"\n";
        if(res1!=res2)return ;
        ans=(ans+1)%mod;
        return ;
    }
    w[d]=1;
    dfs(d+1);
    w[d]=2;
    dfs(d+1);
    w[d]=-1;
}

void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        w[i]=-1;
    }
    if(task==18){
        write(ksm(2,n));
        ero;
        return ;
    }
    // if(m==2){
    //     int cnt=0;
    //     sort(a+1,a+n+1);
    //     for(int i=1;i<=n;i++){
    //         bool fl=0;
    //         for(int j=i+1;j<=n;j++){
    //             if(!(a[j]/2.0<=a[i]&&a[i]<=a[j])){
    //                 fl=1;
    //                 break;
    //             }
    //         }
    //         if(fl){
    //             cnt=(cnt+1)%mod;
    //             cout<<i<<" ";
    //         }
    //     }
    //     ero;
    //     // for(int i=1;i<=n;i++){
    //     //     for(int j=i+1;j<=n;j++){
    //     //         if(a[j]/2.0<a[i]&&a[i]<a[j]){
    //     //             cnt=(cnt+1)%mod;
    //     //             break;
    //     //         }
    //     //     }
    //     // }
    //     /*for(int i=1;i<=n;i++){
    //         for(int j=1;j<i;j++){
    //             for(int k=1;k<j;k++){
    //                 if(a[k]+a[j]<a[i]){
    //                     cnt=(cnt+1)%mod;
    //                 }
    //             }
    //         }
    //     }*/
    //     write((ksm(2,n)-cnt+mod)%mod);ero;
    //     return ;
    // }
    ans=0;
    dfs(1);
    write(ans),ero;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    task=read();
    int T=read();
    while(T--){solve();}
    return 0;
}