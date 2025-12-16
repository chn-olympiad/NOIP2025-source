// #define NDEBUG
#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define ForD(i,j,k) for(int i=(j);i>=(k);i--)
#define int long long
using namespace std;
bool Mbe;
const int N=1e5+5,inf=2e18;
int a[N],b[N];
void solve(){
    int n,m; cin>>n>>m;
    int mn=0;
    For(i,1,n) cin>>a[i]>>b[i];
    For(i,1,n) if(mn==0||a[mn]+b[mn]>a[i]+b[i]) mn=i;
    static int c[N];
    int len=0;
    For(i,1,n) if(i!=mn) c[++len]=a[i];
    sort(c+1,c+len+1);
    int ans=0,sum=0;
    For(i,0,len){
        sum+=c[i];
        int tmp=m-sum;
        if(tmp<0) break;
        int res=i;
        res+=2*(tmp/(a[mn]+b[mn]));
        tmp%=(a[mn]+b[mn]);
        if(tmp>=a[mn]) tmp-=a[mn],res++;
        ans=max(ans,res);
    }
    cout<<ans<<endl;
}
bool Med;
signed main(){
    fprintf(stderr,"%.3lf MB\n",(&Mbe-&Med)/1048576.0);
    freopen("candy.in","r",stdin), freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
    int _=1;
    // cin>>_;
    while(_--) solve();
    cerr<<1e3*clock()/CLOCKS_PER_SEC<<" ms\n";
    return 0;
}