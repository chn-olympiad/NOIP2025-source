#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define vector basic_string
#define pii array<ll,2>
using namespace std;
ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
ll a[50010],f[50010][20],g[50010][20],s[50010],ans[50010],Q,val[50010],l_g[50010];
ull res;
int q[50010],sl,sr,n;
ll query1(int l,int r){
    r=min(r,n),l=max(l,0);
    int len=l_g[r-l+1];
    return max(f[l][len],f[r-(1<<len)+1][len]);
}
ll query2(int l,int r){
    r=min(r,n),l=max(l,0);
    int len=l_g[r-l+1];
    return min(g[l][len],g[r-(1<<len)+1][len]);
}
void solve(int L,int R){
    if(L>R) return ;
    for(int i=1;i+L-1<=n;i++)
        val[i]=query1(i+L-1,i+R-1)-s[i-1];
    sl=1,sr=0;
    for(int i=1;i<=n;i++){
        while(sl<=sr&&q[sl]<=i-L) sl++;
        if(i+L-1<=n){
            while(sl<=sr&&val[q[sr]]<=val[i]) sr--;
            q[++sr]=i;
        }
        ans[i]=max(ans[i],val[q[sl]]);
    }
    
    for(int i=L;i<=n;i++)
        val[i]=s[i]-query2(i-R,i-L);
    sl=1,sr=0;
    for(int i=n;i;i--){
        while(sl<=sr&&q[sl]>=i+L) sl++;
        if(i>=L){
            while(sl<=sr&&val[q[sr]]<=val[i]) sr--;
            q[++sr]=i;
        }
        ans[i]=max(ans[i],val[q[sl]]);
    }
    solve(L*2,R);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
    for(int i=2;i<=n;i++) l_g[i]=l_g[i>>1]+1;
    for(int i=0;i<=n;i++) f[i][0]=g[i][0]=s[i];
    for(int j=1;1<<j<=n+1;j++)
        for(int i=0;i+(1<<j)-1<=n;i++)
            f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]),
            g[i][j]=min(g[i][j-1],g[i+(1<<j-1)][j-1]);
    Q=read();
    while(Q--){
        int l=read(),r=read();
        for(int i=1;i<=n;i++) ans[i]=-1e18;
        solve(l,r);
        res=0;
        for(int i=1;i<=n;i++)
            res^=(ull)(i)*ans[i];
        printf("%llu\n",res);
    }
    return 0;
}