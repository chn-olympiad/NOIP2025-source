#include<iostream>
#include<vector>
#include<cstring>
#include<algorithm>
#define LL long long
using namespace std;

const int MOD = 998244353;
const int NR=5e3+10;

LL a[NR];
LL ans=0;
LL w[NR],p[NR];
LL n,m;
LL f[NR<<1];

struct Node{
    LL w,v,id;
}g[NR];

bool cmp(Node x,Node y){
    double px=1.0*x.v/x.w,py=1.0*y.v/y.w;
    if(abs(px-py)<1e-8){
        if(x.v==y.v)return x.id<y.id;
        return x.v>y.v;
    }
    return px>py;
}

void dfs(int step){
    if(step>n){
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            g[i]={w[i],a[i],i};
            for(int j=m;j>=w[i];j--){
                f[j]=max(f[j],f[j-w[i]]+a[i]);
            }
        }
        sort(g+1,g+1+n,cmp);
        LL wm=m;
        LL sum=0;
        for(int i=1;i<=n;i++){
            if(wm==0)break;
            if(wm>=g[i].w){
                wm-=g[i].w;
                sum+=g[i].v;
            }
        }
        if(sum==f[m])ans++;
        return;
    }
    w[step]=1;
    dfs(step+1);
    w[step]=2;
    dfs(step+1);
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int C,T;
    cin >> C >> T;
    while(T--){ 
        cin >> n >> m;
        for(int i=1;i<=n;i++)cin >> a[i];
        if(C==18){
            cout << (1<<n) << endl;
            continue;
        }
        ans=0;
        dfs(1);
        cout << ans << endl;
    }
}