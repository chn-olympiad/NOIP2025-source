#include<bits/stdc++.h>

using namespace std;
#define int long long
const int mod=998244353,N=10+5;
int f[N],a[N],n,m,cnt,wz[N];

struct node{
    int a,b,id;
}g[N];

inline bool cmp(node a,node b){
    if(a.a/a.b!=b.a/b.b) return a.a/a.b>b.a/b.b;
    else if(a.a!=b.a) return  a.a>b.a;
    else return a.id<b.id;
}

inline int read(){
    int a=1,b=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') a=-a;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        b=(b<<1)+(b<<3)+(ch^48);
        ch=getchar();
    }
    return a*b;
}

inline void write(int x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar(x%10+'0');
}

inline void dfs(int now,int x){
    if(now==x+1){
        for(int i=1;i<=n;i++) g[i]={a[i],f[i],i};
        sort(g+1,g+n+1,cmp);
        int ans=0,res=0,tmp=m,flag=0;
        // if(tmp==2) flag=1;
        for(int i=1;i<=n;i++){
            // if(!flag){
                if(tmp>=g[i].b) ans+=g[i].a,tmp-=g[i].b; 
            // }
            // else{
            //     if(flag==2&&g[i].b==2) res+=g[i].a,flag=1;
            //     if(tmp>=g[i].b){
            //         if(g[i].b==1&&tmp-g[i].b<=){
            //             flag=2;
            //         }
            //         ans+=g[i].a,tmp-=g[i].b;

            //     }    
            // }
            // if(tmp==2&&!flag){
            //     flag=1;
            // }
        }
        for(int i=1;i<=n;i++) wz[i]=i;
        // tmp=m;
        
        do{
            int tmpp=0;
            tmp=m;
            for(int i=1;i<=n;i++) if(tmp>=f[wz[i]]) tmpp+=a[wz[i]],tmp-=f[wz[i]];
            res=max(res,tmpp);
        }while(next_permutation(wz+1,wz+n+1));
        if(res<=ans){
            cnt++;
        }
        // else {
        //     for(int i=1;i<=n;i++) cout<<f[i]<<" ";cout<<endl;

        // }
        if(cnt==998244353) cnt=0;
        return;
    }
    f[now]=1;
    dfs(now+1,x);
    f[now]=2;
    dfs(now+1,x);
}

inline void sol(){
    cnt=0;
    // memset(f,0,sizeof f);
    // memset(wz,0,sizeof wz);
    // memset(a,0,sizeof a);
    for(int i=1;i<=n;i++) g[i].a=g[i].b=0;
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    dfs(1,n);
    printf("%lld\n",cnt);
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    while(T--){
        sol();
    }
    return 0;
}