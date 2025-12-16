#include<bits/stdc++.h>
using namespace std;
const int N=8005;

int f[18][1<<19];
int T,n,m,ans,b[N],g[105][105];
vector<int> v[N];
void dfs(int x){
    for(int i=0;i<v[x].size();++i){
        int t=v[x][i];
        dfs(t);

    }
}
int check(){
    int res=0;
    for(int i=0;i<=n;++i){
        int sum=(1<<b[i]);
        for(int j=1;j<=n;++j){
            if(g[i][j]){
                sum|=(1<<b[j]);
            }
        }
        int x=-1;
        while(sum&(1<<(x+1))){
            x++;
        }
        res+=x+1;
    }
    return res;
}
void ddfs(int x){
    for(int i=0;i<v[x].size();++i){
        int t=v[x][i];
        g[x][t]=1;
        ddfs(t);
        for(int j=1;j<=n;++j){
            g[x][j]|=g[t][j];
        }
    }
}
void dfss(int x){
    if(x==n+1){
        ans=max(ans,check());
        return ;
    }
    for(int i=0;i<=n;++i){
        b[x]=i;
        dfss(x+1);
    }
}
int check1(){
    int res=0;
    for(int i=0;i<=n;++i){
        int sum=(1<<b[i]);
        for(int j=1;j<=n;++j){
            if(g[i][j]){
                sum|=(1<<b[j]);
            }
        }
        int x=-1;
        while(sum&(1<<(x+1))){
            x++;
        }
        res+=x+1;
    }
    return res;
}
void ddfs1(int x){
    for(int i=0;i<v[x].size();++i){
        int t=v[x][i];
        g[x][t]=1;
        ddfs1(t);
        for(int j=1;j<=n;++j){
            g[x][j]|=g[t][j];
        }
    }
}
void dfss1(int x){
    if(x==n+1){
        ans=max(ans,check1());
        return ;
    }
    for(int i=0;i<=7;++i){
        b[x]=i;
        dfss1(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        for(int i=0;i<=n;++i){
            v[i].clear();
            for(int j=0;j<(1<<(n+1));++j){
                f[i][j]=-1000000;
            }
        }
        cin>>n>>m;
        for(int i=1;i<n;++i){
            int x;
            cin>>x;
            x--;
            v[x].push_back(i);
        }
        n--;
        for(int i=0;i<=n;++i){
            f[i][0]=1;
            for(int j=1;j<=n;++j){
                f[i][j]=0;
            }
        }
        ans=0;
        if(n<=7){
            for(int i=0;i<=n;++i){
                for(int j=0;j<=n;++j){
                    g[i][j]=0;
                }
            }
            ddfs(0);
            dfss(0);
            cout<<ans<<'\n';
            continue ;
        }
            if(m==n-1){
                cout<<n*(n+1)/2<<'\n';
                continue ;
            }
            for(int i=0;i<=n;++i){
                for(int j=0;j<=n;++j){
                    g[i][j]=0;
                }
            }
            ddfs1(0);
            dfss1(0);
            cout<<ans<<'\n';
    }
    return 0;
}