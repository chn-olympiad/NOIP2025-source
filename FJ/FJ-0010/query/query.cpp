#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100010,D=50010,M=12;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(unsigned ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
ll n,Q;
struct que{
    ll l,r;
}q[N];
ll a[N];
ll sum[N];

ll f[N],g[N];
unsigned ll ans;
ll q1[N],L,R;

ll F[D][34][34];

void calc(ll x){
    L=1,R=0;
    for(int i=1;i<=n-x+1;i++) g[i]=sum[i+x-1]-sum[i-1];
    for(int i=1;i<=n;i++){
        if(i<=n-x+1){
            while(L<=R&&g[q1[R]]<g[i]) R--;
            q1[++R]=i;
        }
        while(L<=R&&q1[L]+x<=i) L++;
        f[i]=max(f[i],g[q1[L]]);
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
    Q=read();
    if(n<=3000&&Q<=50){
        while(Q--){
            ll l=read(),r=read();ans=0;
            for(int i=1;i<=n;i++) f[i]=-INF;
            for(int i=l;i<=r;i++) calc(i);
            for(int i=1;i<=n;i++) ans^=(unsigned ll)f[i]*(unsigned ll)i;
            write(ans),putchar('\n');
        }
    }
    else{
        ll flag=0;
        for(int i=1;i<=Q;i++) q[i].l=read(),q[i].r=read(),flag|=(q[i].l!=q[i].r);
        if(!flag){
            for(int j=1;j<=Q;j++){
                ll l=q[j].l,r=q[j].r;ans=0;
                for(int i=1;i<=n;i++) f[i]=-INF;
                for(int i=l;i<=r;i++) calc(i);
                for(int i=1;i<=n;i++) ans^=(unsigned ll)f[i]*(unsigned ll)i;
                write(ans),putchar('\n');
            }
        }
        else{
            for(int i=1;i<=32;i++){
                for(int j=1;j<=n;j++) f[j]=-INF;
                calc(i);
                for(int j=1;j<=n;j++) F[j][i][i]=f[j];
            }
            for(int i=1;i<=n;i++){
                for(int j=1;j<=32;j++){
                    for(int k=j;k<=32;k++){
                        if(k+1<=32) F[i][j][k+1]=max(F[i][j][k],F[i][k+1][k+1]);
                        if(j>1) F[i][j-1][k]=max(F[i][j][k],F[i][j-1][j-1]);
                    }
                }
            }
            for(int j=1;j<=Q;j++){
                ans=0;
                for(int i=1;i<=n;i++) ans^=(unsigned ll)F[i][q[j].l][q[j].r]*(unsigned ll)i;
                write(ans),putchar('\n');
            }
        }
    }
    return 0;
}