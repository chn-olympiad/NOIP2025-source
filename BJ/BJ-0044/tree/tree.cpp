#include<bits/stdc++.h>
#define int long long
void read(int &x){
    x=0;char c=getchar();bool neg=0;
    for(;!isdigit(c);c=getchar())neg=(c=='-');
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
    if(neg)x=-x;
}
#define read2(a,b) read(a),read(b)
using namespace std;
int n,m,fa[15];
vector<int>e[15];
namespace sub1{
    int vl[10];
    bitset<10>s[10];
    int ans,sum;
    void dfs1(int p){
        s[p].reset();
        s[p][vl[p]]=1;
        for(int x:e[p]){
            dfs1(x);
            s[p]|=s[x];
        }   
        int res=0;
        while(s[p][res])res++;
        sum+=res;
    }
    void dfs(int p){
        if(p>n){
            sum=0;
            dfs1(1);
            // cout<<sum<<endl;
            ans=max(ans,sum);
            return;
        }
        // cout<<p<<" "<<n<<endl;
        for(int i=0;i<n;i++){
            vl[p]=i;
            dfs(p+1);
        }
    }
    void slv(){
        ans=0;
        dfs(1);
        cout<<ans<<endl;
    }
}
void slv(){
        for(int i=1;i<=n;i++)e[i].clear();
    read2(n,m);
    for(int i=2;i<=n;i++)read(fa[i]),e[fa[i]].push_back(i);
    if(n<=7){
        sub1::slv();
        return;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;read(t);while(t--)
    slv();
}