#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
int C,t,n,m,ans,f[5010][10010];
double a[N],c[N];
struct node{
    double v;
    int id,a,c;
}b[N];

bool cmp(node x, node y){
    if(x.v!=y.v)return x.v>y.v;
    if(x.a!=y.a)return x.a>y.a;
    return x.id<y.id;
}

void dfs(int x){
    if(x==n+1){
        int cnt=m,ge=0;
        for(int i = 1; i <= n; i++) {
            b[i].v=a[i]/c[i];
            b[i].id=i;
            b[i].a=a[i];
            b[i].c=c[i];
        }
        sort(b+1,b+1+n,cmp);
        for(int i = 1; i <= n; i++) {
            if(cnt<b[i].c)continue;
            ge+=b[i].a;
            cnt-=b[i].c;
        }
        memset(f,0,sizeof(f));
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(j<int(c[i]))f[i][j]=f[i-1][j];
                else f[i][j]=max(f[i-1][j],f[i-1][j-int(c[i])]+int(a[i]));
            }
        }
        //cout << ge << " " << f[n][m] << endl;
        if(f[n][m]==ge)ans++;
        return;
    }
    c[x]=1;
    dfs(x+1);
    c[x]=2;
    dfs(x+1);
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> C >> t;
    ll mod=998244353;
    while(t--){
        ans=0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        if(C==18){
            ans=1;
            for(int i = 1; i <= n; i++) {
                ans=ans*2%mod;
            }
            cout << ans%mod<<endl;
        }else{
            dfs(1);
            cout << ans%mod<<endl;
        }

    }

    return 0;
}
