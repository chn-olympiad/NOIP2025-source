#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e3+10,mod=998244353;
int a[maxn],cnt,dp[maxn];
struct node{int x;int id,y,k;};
int n,m,v[maxn],w[maxn];
map<string,bool> vis;
unordered_set<string>s;
bool cmp(int x,int y){return x>y;}
bool cmp2(node x,node y){
    if(x.x==y.x) {
        if(x.y==y.y) return x.id<y.id;
        return x.y>y.y;
    }
    return x.x>y.x;
}
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=(res*x)%mod;
        (x*=x)%=mod;y>>=1;
    }
    return res;
}
void dfs(string x){
//    cout<<1;
    for(int i=n;i>=1;i--){
        char c=x[i];
        if(x[i]=='2') {
            x[i]='1';
            if(vis[x]==0) vis[x]=1,s.insert(x),dfs(x);
        }
        else {
            x[i]='2';
            if(vis[x]==0) vis[x]=1,s.insert(x),dfs(x);
        }
        x[i]=c;
    }
    return;
}
signed main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int op,t;cin>>op>>t;
    while(t--){
        s.clear();vis.clear();
        cin>>n>>m;
        int f=0,res=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];if(a[i]!=a[i-1]&&i!=1) f=1;
        }
        sort(a+1,a+n+1,cmp);
//    for(int i=1;i<=n;i++) cout<<a[i];
        if(f==0)  {
		cout<<qpow(2,n);return 0; }
        string c; c+=' ';
        for(int i=1;i<=n;i++) {
            c=c+'2';
        }
        s.insert(c);
        dfs(c);
        node a1[maxn];
        for(auto x:s){
            dp[0]=0;
            for(int i=1;i<=n;i++) a1[i].y=a1[i].x=a[i],a1[i].id=i,dp[i]=0,v[i]=w[i]=0;
            for(int i=1;i<=n;i++){
                int k=x[i]-'0';a1[i].k=k;
                v[i]=k;w[i]=a1[i].y;
                a1[i].x/=k;
            }
            int m1=m,ans=0;
            sort(a1+1,a1+n+1,cmp2);
            for(int i=1;i<=n;i++){
                if(m1>=a1[i].k){
//                	cout<<a1[i].x<<" "<<a1[i].y<<" "<<a1[i].k<<" "<<a1[i].id<<"\n";
            	    m1-=a1[i].k;
            	    ans+=a1[i].y;
			    }
			
            }
            for(int i=1;i<=n;i++){
                for(int j=m;j>=v[i];j--){
                    dp[j]=max(dp[j],dp[j-v[i]]+w[i]);
                }
            }
//            cout<<dp[m]<<" "<<ans<<"\n";
            if(dp[m]<=ans) res++;
        }
        if(res==0) cout<<qpow(2,n)<<"\n";
        else 
        cout<<res<<"\n";
    }
    return 0;
}
