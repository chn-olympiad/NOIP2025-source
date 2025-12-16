#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
const int M=3e3+5;
int n,q,l[N],r[N],a[N];
int sum[N],fa[N],ans[N];
int res[M][M];
bool vis[M];
struct node{
    int l,r,x;
    bool operator < (const node &a)const{
        return x > a.x;
    }
};

int find(int x){return x==fa[x]?x:fa[x]=find(fa[x]);}

void sol(){
    for(int z=1;z<=q;++z){
        for(int len=l[z];len<=r[z];++len){
            if(vis[len])continue;
            vis[len]=true;
            vector<node>s;
            for(int j=1;j+len-1<=n;++j){
                s.push_back({j,j+len-1,sum[j+len-1]-sum[j-1]});
            }
            sort(s.begin(),s.end());
            for(int i=1;i<=n;++i)fa[i]=i;fa[n+1]=n+1;
            for(node u:s){
                int p=u.l;
                int r=u.r;
                //cout<<p<<' '<<r<<'\n';
                for(;p<=r;++p){
                    p=find(p);
                    if(p>r)break;
                    res[p][len]=u.x,fa[p]=find(p+1);
                }
            }
        }
        ull ans=0;
        for(int i=1;i<=n;++i){
            int sx=-1e9;
            for(int j=l[z];j<=r[z];++j){
                sx=max(sx,res[i][j]);
            }
            ans=ans xor (1ull*i*sx);
        }
        cout<<ans<<'\n';
    }
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q; bool isa=1;
    for(int i=1;i<=q;++i){
        cin>>l[i]>>r[i];
        if(l[i]!=r[i])isa=0;

    }
    if(isa){
        for(int i=1;i<=q;++i){
            int len=l[i];
            vector<node>s;
            for(int j=1;j+len-1<=n;++j){
                s.push_back({j,j+len-1,sum[j+len-1]-sum[j-1]});
            }
            sort(s.begin(),s.end());
            for(int i=1;i<=n;++i)fa[i]=i;fa[n+1]=n+1;
            for(node u:s){
                int p=u.l;
                int r=u.r;
                //cout<<p<<' '<<r<<'\n';
                for(;p<=r;++p){
                    p=find(p);
                    if(p>r)break;
                    ans[p]=u.x,fa[p]=find(p+1);
                }
                //for(int i=1;i<=n;++i)cout<<fa[i]<<' ';
                //cout<<'\n';
            }
            ull k=0;
            for(int i=1;i<=n;++i){
                //cout<<ans[i]<<' ';
                k=k xor (1ull*i*ans[i]);
            }
            cout<<k<<'\n';
        }
    }
    else sol();
    return 0;
}

/*

5
1 2 4 8 16
3
1 1
2 2
3 3


*/