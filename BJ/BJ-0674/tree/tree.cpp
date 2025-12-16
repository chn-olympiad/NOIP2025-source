#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <vector>
using namespace std;

const int N=8005,SN=15;

int n,h;
int fa[N],sonsz[N];
bool isson[SN][SN];
vector<int> g[N];

int ans=0;
int c[N];
void dfs(int cur){
    if(cur>n){
        int cans=0;
        for(int i=1;i<=n;++i){
            vector<int> v;
            for(int j=1;j<=n;++j){
                if(isson[i][j]){
                    v.push_back(c[j]);
                }
            }sort(v.begin(),v.end());
            int mex=0;
            for(int i=0;i<v.size();++i){
                if(mex==v[i]){
                    ++mex;
                }
            }cans+=mex;
        }ans=max(ans,cans);
        return ;
    }for(int i=0;i<n;++i){
        c[cur]=i;
        dfs(cur+1);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t;
    cin>>t;
    while(t--){
        cin>>n>>h;
        for(int i=1;i<=n;++i){
            g[i].clear();
        }
        for(int i=2;i<=n;++i){
            cin>>fa[i];
            g[fa[i]].push_back(i);
        }
        if(n<=7){
            for(int i=1;i<=n;++i){
                for(int j=1;j<=n;++j){
                    isson[i][j]=(i==j);
                }
            }
            for(int i=n;i>=1;--i){
                for(auto x:g[i]){
                    for(int j=1;j<=n;++j){
                        if(isson[x][j]){
                            isson[i][j]=true;
                        }
                    }
                }
            }
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }else{
            for(int i=n;i>=1;--i){
                sonsz[i]=1;
                for(auto x:g[i]){
                    sonsz[i]+=sonsz[x];
                }
            }
            int ans=0;
            for(int i=2;i<=n;++i){
                if(g[i].size()){
                    ans+=1+sonsz[i];
                }else if(fa[i]==1){
                    ++ans;
                }
            }int mx=0;
            for(auto x:g[1]){
                mx=max(mx,sonsz[x]);
            }ans+=mx+1;
            cout<<ans<<'\n';
        }
    }
    return 0;
}
