

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010,mod=998244353;
int c,T,n,m,a[N],w[N],ans;
bool check1(){
    return n<=10;
}
int qmi(int a,int k,int p){
    int res=1;
    while(k){
        if(k&1) res=res*a%p;
        a=a*a%p;
        k>>=1;
    }
    return res;
}
struct Node{
    int val,pre,id;
    bool ch;
    friend bool operator<(Node x,Node y){
        if(x.val!=y.val) return x.val>y.val;
        if(x.pre!=y.pre) return x.pre>y.pre;
        return x.id<y.id;
    }
}node[N];
void dfs(int u){
    if(u==n+1){
        for(int i=1;i<=n;i++){
            node[i].val=a[i]*(3-w[i]);
            node[i].pre=a[i];
            node[i].id=i;
            node[i].ch=0;
        }
        sort(node+1,node+1+n);
        int cur=0;
        int cnt1=0;
        for(int i=1;i<=n;i++){
            if(w[node[i].id]+cur<=m){
                cur+=w[node[i].id];
                if(w[node[i].id]==1) cnt1++;
                node[i].ch=1;
            }
        }
        if(cur<m){
            int awa=-1;
            for(int i=1;i<=n;i++){
                if(w[node[i].id]==1&&node[i].ch==1){
                    awa=node[i].pre;
                }
            }
            if(awa==-1){
                ans++;
                return;
            }
            for(int i=1;i<=n;i++){
                if(!node[i].ch&&w[node[i].id]==2){
                    if(awa>=node[i].pre){
                        ans++;
                    }
                    return;
                }
            }
            ans++;
            return;
        }
        else{
            int awa1=-1,awa2=-1;
            for(int i=1;i<=n;i++){
                if(w[node[i].id]==1&&node[i].ch==1){
                    awa1=awa2,awa2=node[i].pre;
                }
            }
            if(awa1!=-1&&awa2!=-1){
                for(int i=1;i<=n;i++){
                    if(w[node[i].id]==2&&!node[i].ch){
                        if(awa1+awa2>=node[i].pre){
                            ans++;
                        }
                        return;
                    }
                }
            }
            ans++;
            return;
        }
        return;
    }
    w[u]=1;
    dfs(u+1);
    w[u]=2;
    dfs(u+1);
}
void solve1(){
    dfs(1);
    cout<<ans<<"\n";
}
bool check2(){
    if(m==2*n-1) return 1;
    return 0;
}
void solve2(){
    cout<<qmi(2,n,mod)<<"\n";
}
void Solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(check1()){
        solve1();
        return;
    }
    if(check2()){
        solve2();
        return;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(false);
    cin>>c>>T;
    while(T--) Solve();
    return 0;
}