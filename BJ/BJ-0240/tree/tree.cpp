#include <bits/stdc++.h>

#define ll long long
#define modd 998244353

using namespace std;

int quan[114514];
vector<int> edges[114514];
ll ans;
int zjd[114514];
int yz0[114514];

bool jsjd(int pos){
    zjd[pos] = 1;
    for (auto it : edges[pos]){
        int tt = jsjd(it);
        tt = zjd[it];
        //cout << it << ":" << tt << "."<< endl;
        //cout << pos << "+" << it << "from" << zjd[pos] << "to " << zjd[pos] + tt << endl;
        zjd[pos] += tt;
    }
    return zjd[pos];
}

bool cmp(int a,int b){
    return zjd[a] < zjd[b];
}

void dfs(int pot,int gol){
    //cout << "point " << pot << "goal " << gol << endl;
    quan[pot] = gol;
    sort(edges[pot].begin(),edges[pot].end(),cmp);
    for (auto it : edges[pot]){
        if (edges[it].size() == 0){
            quan[it] = --gol;
            if (gol == 0){
                ans++;
                yz0[pot] = 1;
            }
        }
    }
    gol--;
    for (auto it : edges[pot]){
        if (edges[it].size() != 0){
            dfs(it,gol);
            gol -= zjd[it];
            if (yz0[it]){
                yz0[pot] = 1;
            }
        }
    }
    if (yz0[pot]){
        ans += quan[pot]+1;
    }
}

void dfs1(int pot){
    int maxn = -1;
    for (int i = 0; i < edges[pot].size(); i++){
        if (edges[edges[pot][i]].size() == 0) continue;
        //cout << pot << "ye" << edges[pot][i] << endl;
        dfs1(edges[pot][i]);
        maxn = max(maxn,quan[edges[pot][i]]);
    }
    for (int i = 0; i < edges[pot].size(); i++){
        if (edges[edges[pot][i]].size() == 0){
            quan[edges[pot][i]] = ++maxn;
            if (maxn == 0) ans++;
        }
    }
    quan[pot] = maxn+1;
    ans += maxn+2;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin.sync_with_stdio(false);cout.sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--){
        ans = 0;
        int n,m;
        cin >> n >> m;
        memset(quan,0,sizeof(quan));
        memset(zjd,0,sizeof(zjd));
        memset(yz0,0,sizeof(yz0));
        for (int i = 2; i <= n; i++){
            int fat;
            cin >> fat;
            edges[fat].push_back(i);
        }
        jsjd(1);
        //for (int i = 1; i <= n; i++){
            //cout << zjd[i] << " ";
        //}
        //cout << endl;
        dfs(1,n-1);
        //for (int i = 1; i <= n; i++){
        //    cout << quan[i] << " ";
        //}
        //cout << endl;
        ll ans1 = ans;
        ans = 0;
        memset(quan,0,sizeof(quan));
        dfs1(1);
        cout << max(ans,ans1)<< endl;
        for (int i = 1; i <= n; i++){
            edges[i].clear();
        }
    }
    return 0;
}
