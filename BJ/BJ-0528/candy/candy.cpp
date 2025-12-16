#include<bits/stdc++.h>
#define int long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define re0(i,n) for(int i=0;i<=(n);++i)
#define pii pair<int,int>
#define X first
#define Y second
#define FILEIN(s) freopen(s".in","r",stdin)
#define FILEOUT(s) freopen(s".out","w",stdout)
#define FILE(s) FILEIN(s),FILEOUT(s)
using namespace std;
const int N=1e5+7,INF=1e18;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
void cmin(int&x,int y){
    if(x>y)x=y;
}
pii x[N];
int n,m;
int solve(){
    cin>>n>>m;
    rep(i,n)
    cin>>x[i].X>>x[i].Y;
    sort(x+1,x+1+n);
    int mn=INF,ans=0;
    rep(i,n)cmin(mn,x[i].X+x[i].Y);
    int sum=0;
    re0(i,n)sum+=x[i].X,ans=max(ans,(m-sum)/mn*2+i);
    cout << ans << "\n";
    return 0;
}
main(){
    FILE("candy");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int T=1;
    // cin>>T;
    while(T--)solve();
    // cout << Time() << "\n";
    return 0;
}
