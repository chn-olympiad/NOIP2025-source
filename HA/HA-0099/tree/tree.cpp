#include<bits/stdc++.h>

using namespace std;

#define maxn 10000

vector<int> e[maxn];

int f[maxn],val[maxn],siz[maxn],dep[maxn];

int t,n,m;

int dfs(int i,int s,int d) {
    int res=0,cnt=0;
    siz[i] = 1;
    val[i] = 1;
    dep[i] = d;
    if(e[i].empty()) {
        // cout<<(s==1)<<' ';
        if(s==1) return val[i];
        else return 0;//{val[f[i]]++;return --val[i];}
    }
    for(auto j:e[i]) {
        if(e[j].empty()) cnt++;
        res+=dfs(j,cnt,d+1);
        siz[i] += siz[j];
        val[i]=max(val[i],val[j]);
    }
    val[i]++;
    // cout<<val[i]<<' ';
    if(d+1==m) val[i]=siz[i];
return res+val[i];
}


signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--) {
    cin>>n>>m;
        for(int i=1; i<=n; i++) e[i].clear();
        for(int i=2; i<=n; i++) {
            cin>>f[i];
            e[f[i]].push_back(i);
        }
        cout<<dfs(1,0,0)<<'\n';
        // for(int i=1;i<=n;i++) cout<<val[i]<<' ';
        // cout<<'\n';
    }
    return 0;
}
// 寄
/*                                                                                                 */
/*            ******                            *************                                      */
/*            *     ***                         *           *                                      */
/*            *        ***                      *            *                                     */
/*            *           ***                   *            *                                     */
/*            *              **                 *           *                                      */
/*            *                *                *           *                                      */
/*            *                 *               ************                                       */
/*            *                 *               *                                                  */
/*            *                 *               *                                                  */
/*            *                *                *                                                  */
/*            *              **                 *                                                  */
/*            *           ***                   *                                                  */
/*            *        ***                      *                                                  */
/*            *     ***                         *                                                  */
/*            ******                            *                                                  */
/*

#include<bits/stdc++.h>
using namespace std;
#define maxn 10000
vector<int> e[maxn];
int f[maxn],val[maxn],siz[maxn],dep[maxn],son[maxn];
int t,n,m,rnt;
void dfs1(int i,int d){siz[i] = 1;dep[i] = d;int maxs=-1;for(auto j:e[i]){dfs1(j,d+1);siz[i]+=siz[j];if(siz[j]>maxs) son[i]=j,maxs=siz[j];}}
void dfs2(int i) { val[i] = 1;if(!son[i]) return;dfs2(son[i]);val[i] = val[son[i]]+1;for(auto j:e[i]) {if(j==son[i]) continue; if(son[j]) dfs2(j),rnt++;else val[i]++;}}
signed main() {
    freopen("tree2.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>t;while(t--) {
        cin>>n>>m;
        for(int i=1; i<=n; i++) e[i].clear();
        for(int i=2; i<=n; i++) {cin>>f[i];e[f[i]].push_back(i);}
        rnt=0;dfs1(1,0);dfs2(1);int ans=0;
        for(int i=1;i<=n;i++) {ans+=val[i];}
        cout<<ans+rnt<<'\n'; 
    }
    return 0;
} 
*/