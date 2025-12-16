#include <bits/stdc++.h>
#define mem(x) memset(x,0,sizeof(x))
#define int long long
#define endl "\n"
using namespace std;
const int mod=998244353;
const int mxn=5010;
int n,m;
struct node{
    int a,w,xjb;
    int id;
    bool operator< (const node& std) const {
        return (xjb==std.xjb)?((a==std.a)?(id<std.id):(a>std.a)):(xjb>std.xjb);
    }
};
vector<node> v(mxn);
int mx;
int ans;
void dfs(int x){
    if(x>n){
        vector<node> tp=v;
        sort(tp.begin()+1,tp.end());
        int num=m,res=0;
        for(int i=1;i<=n;i++){
            if(num>=tp[i].w){
                num-=tp[i].w;
                res+=tp[i].a;
            }
        }
        vector<int> dp(mxn*2);
        for(int i=1;i<=n;i++){
            for(int j=m;j>=v[i].w;j--){
                dp[j]=max(dp[j],dp[j-v[i].w]+v[i].a);
            }
        }
        int mxx;
        for(int i=1;i<=m;i++){
            mxx=max(mxx,dp[i]);
        }
        if(res!=mxx){
            ans=(ans-1)%mod;
        }
        return;
    }
    v[x].w=1;
    v[x].xjb=v[x].a/v[x].w;
    dfs(x+1);
    v[x].w=2;
    v[x].xjb=v[x].a/v[x].w;
    dfs(x+1);
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        bool f_A=true;
        for(int i=1;i<=n;i++){
            cin>>v[i].a;
            v[i].id=i;
            if(i>1&&v[i].a!=v[i-1].a){
                f_A=false;
            }
        }
        ans=1;
        for(int i=1;i<=n;i++){
            ans=ans*2%mod;
        }
        if(f_A){
            cout<<ans<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
