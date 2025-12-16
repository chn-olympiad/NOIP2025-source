/*
Author: Shunpower in NOIP2025
Best wishes.
*/
#include <bits/stdc++.h>
#define fr1(i,a,b) for(int i=(a);i<=(b);i++)
#define fr2(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
#define mp make_pair
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
int tc;
int n,m;
int LIM;
vector <int> p[4010];
vector <int> f[4010][361];
// int f[N][N][LIM+1];
int g[4010][361];
int tmp[4010][361];
int siz[4010];
void dfs(int x){
    if(p[x].empty()){
        siz[x]=1;
        f[x][1].resize(2),f[x][0].resize(2);
        f[x][1][1]=-1e9,f[x][0][0]=-1e9;
        f[x][1][0]=0,f[x][0][1]=1;
        // f[x][0][1]=0,f[x][1][0]=1;
        return;
    }
    int sz=1;
    for(auto y:p[x]){
        dfs(y);
        sz+=siz[y];
    }
    fr1(i,0,LIM) f[x][i].resize(sz+1);
    siz[x]=1;
    fr1(j,0,sz){
        fr1(k,0,LIM) g[j][k]=-1e9;
    }
    g[0][1]=0;
    for(auto y:p[x]){
        fr1(j,0,siz[x]+siz[y]){
            fr1(k,0,LIM) tmp[j][k]=-1e9;
        }
        fr1(j,0,min(siz[x],LIM)){
            fr1(q,0,min(siz[y],LIM-j)){
                fr1(i,0,siz[x]){
                    fr1(p,0,siz[y]){
                    // if(x==2) cout<<i<<' '<<j<<'&'<<p<<' '<<q<<":"<<g[i][j]+f[y][p][q]<<' '<<g[i][j]<<' '<<f[y][p][q]<<endl;
                        tmp[max(i,p)][j+q]=max(tmp[max(i,p)][j+q],g[i][j]+f[y][q][p]);
                    }
                }
            }
        }
        fr1(i,0,LIM){
            f[y][i].clear();
            f[y][i].shrink_to_fit();
        }
        siz[x]+=siz[y];
        fr1(i,0,siz[x]){
            fr1(j,0,min(siz[x],LIM)) g[i][j]=tmp[i][j];
        }
        fr2(j,siz[x],0){
            fr1(p,1,min(j,LIM)){
                g[j][0]=max(g[j-p][p],g[j][0]);
            }
        }
        // if(y==4) cout<<g[1][1]<<endl;
        // if(y==5) cout<<f[y][0][1]<<' '<<g[1][2]<<endl;
    }
    // if(x==2) cout<<"!"<<g[1][2]<<endl;
    fr1(j,0,siz[x]){
        fr1(k,0,min(siz[x],LIM)){
            f[x][k][j]=g[j][k]+j;
        }
    }
}
void solve(){
    cin>>n>>m;
    if(n<=360) LIM=n;
    else LIM=4;
    fr1(i,1,n) p[i].clear();
    fr1(i,2,n){
        int f;
        cin>>f;
        p[f].pb(i);
    }
    dfs(1);
    // cout<<f[5][0][1]<<endl;
    // cout<<f[4][1][0]<<endl;
    // cout<<f[2][3][0]<<endl;
    int ans=0;
    fr1(i,0,n) ans=max(ans,f[1][0][i]);
    cout<<ans<<'\n';
}
#define shun cute
int main(){
#ifdef shun
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
#endif
    ios::sync_with_stdio(false);    
    // cerr<<sizeof(f)<<endl;
    cin>>tc;
    while(tc--) solve();
    cerr<<clock()<<endl;
    return 0;
}
/*
All for Zhang Junhao.

冷静。冷静。冷静。冷静。
没有P的做法就观察问题的性质
要多画
记住，考到13:00
一定要记得思路的回溯性，想到很重要的点要写下来
一定要想清楚。无法证明就暴力验证

愿原力和爱与我同在
无论你是谁，或者成为谁，你的朋友都始终在你的身边。

今天的电脑有intelligense，好评。

还有一些想说的，不过还是等到考试快结束的时候，尘埃落定的时候，有时间再写吧。
*/