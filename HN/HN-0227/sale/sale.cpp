#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+5;
int c,t,ans;
int n,m;
ll f1[N][N];
struct e{
    int x,idv,nv;
} a[N],b[N];
bool C(e a,e b){
    if(((double)a.idv/a.nv)==(double)(b.idv/b.nv)){
        if(a.idv==b.idv){
            return a.x<b.x;
        }
        else return a.idv>b.idv;
    }
    else return ((double)a.idv/a.nv)>((double)b.idv/b.nv);
}
void dfs(int cnt){
    if(cnt>n){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                f1[i][j]=f1[i-1][j];
                if(j>=a[i].nv){
                    f1[i][j]=max(f1[i][j],f1[i-1][j-a[i].nv]+a[i].idv);
                }
            }
        }
        ll rans=f1[n][m];
        for(int i=1;i<=n;i++){
            b[i]=a[i];
        }
        sort(b+1,b+n+1,C);
        ll num=m,ans2=0;
        for(int i=1;i<=n;i++){
            if(num>=b[i].nv){
                num-=b[i].nv;
                ans2+=b[i].idv;
            }
        }
        if(ans2==rans) ans++;
        return;
    }
    a[cnt].nv=1;
    dfs(cnt+1);
    a[cnt].nv=2;
    dfs(cnt+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++) cin>>a[i].idv,a[i].x=i;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
