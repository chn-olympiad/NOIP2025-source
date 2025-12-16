#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=5010;
const int mod=998244353;
int n,m;
int p[N],pw[N],l[N];
int g[N][N];
int C[N][N];
int add(int x,int y){
    x+=y;
    if(x>=mod) return x-mod;
    if(x<0) return x+mod;
    return x;
}
void init(int n){
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
    for(int i=0;i<=n;i++){
        C[i][0]=1;
        for(int j=i+1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    return;
}
int st[N],id[N],ans;
LL f[N];
int cmp(int x,int y){
    if(p[x]*st[y]!=p[y]*st[x]) return p[x]*st[y]>p[y]*st[x];
    else if(p[x]!=p[y]) return p[x]>p[y];
    return x<y;
}
void check(){
    for(int j=0;j<=m;j++) f[j]=0;
    for(int i=1;i<=n;i++)
        for(int j=m;j>=st[i];j--)
            f[j]=max(f[j],f[j-st[i]]+p[i]);
    LL ssum=0;
    for(int i=1;i<=n;i++) id[i]=i;
    sort(id+1,id+n+1,cmp);
    int tm=m;
    for(int i=1;i<=n;i++){
        int x=id[i];
        if(tm>=st[x]) ssum+=p[x],tm-=st[x];
    }
    ans+=(ssum==f[m]);
    // if(ssum!=f[m]){
    //     for(int i=1;i<=n;i++) printf("%d ",st[i]);
    //     puts("");
    // }
    return;
}
void dfs(int x){
    if(x==n+1) {check();return;}
    st[x]=1;dfs(x+1);
    st[x]=2;dfs(x+1);
    return;
}
void calc(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&p[i]);
    }
    sort(p+1,p+n+1);
    if(n<=10){
        ans=0;
        dfs(1);
        printf("%d\n",ans);
        return;
    }
    // printf("%d\n",pw[n]);
    if(m==1){
        printf("%d\n",pw[n]);
        return;
    }
    if(n==1){
        printf("%d\n",2);
        return;
    }
    if(m==2){
        LL ans=pw[n];
        for(int i=1;i<n;i++) if(p[i]*2>p[n]) ans=(ans-1+mod)%mod;
        for(int i=n-1;i && p[i]*2>p[n];i--)
            for(int j=i-1;j;j--)
                if(p[i]+p[j]<p[n])
                    ans=(ans-pw[j-1]+mod)%mod;
        printf("%lld\n",ans);
        return;
    }
    l[n]=1;
    for(int i=n-1;i;i--)
        if(p[i]==p[i+1]) l[i]=l[i+1]+1;
        else l[i]=1;
    if(l[1]==n){
        printf("%d\n",pw[n]);
        return;
    }
    // if(p[1]>5e8){
    //     // cerr<<"@"<<endl;
    //     int ans=0;
    //     for(int i=0;i<=min(n,m);i++){
    //         if((m-i)&1){

    //         }
    //         else ans=(ans+C[n][i])%mod;
    //     }
    //     printf("%d\n",ans);
    //     return;
    // }
    for(int i=2;i<=n;i++)
        if(p[i]==p[i-1])
            l[i]=l[i-1];
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
            g[i][j]=0;
    for(int i=0;i<=n;i++)
        for(int j=0;i+j*2<=m-2 && j<=n;j++){
            int k=m-2-i-j*2;
            if(k>n) continue;
            g[i+j][k]++;
        }
    // cerr<<"!"<<g[3][0]<<endl;
    int ans=pw[n];
    for(int i=1;i<n;i++)
        for(int j=i+1;j<=n && p[j]<=2*p[i];j++){
            int a=p[i],b=p[j];
            if(a==b) continue;
            int c=b-a;
            int cnt1=n-j,cnt2=j-i-1;
            int cnt3=0;
            for(int k=1;k<i;k++) if(p[k]<c) cnt3++;
            // cerr<<c<<" "<<a<<' '<<b<<":"<<cnt1<<" "<<cnt2<<" "<<cnt3<<"->"<<g[cnt1][cnt2]<<" "<<pw[cnt3]<<endl;
            ans=add(ans,-(LL)g[cnt1][cnt2]*pw[cnt3]%mod*l[i]%mod);
        }
    printf("%d\n",ans);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(N-10);
    int Case,T;
    scanf("%d%d",&Case,&T);
    while(T--) calc();
    return 0;
}//g++ sale.cpp -o a -O2 -Wall && ./a
/*
0 1
5 2
31 31 56 25 28
0 1
5 8
14 20 20 34 40
141984342 209310020 209310020 351294362 418620040
0 1
5 8
22 22 38 27 44
220765287 220765287 385102324 274559302 441530574
*/