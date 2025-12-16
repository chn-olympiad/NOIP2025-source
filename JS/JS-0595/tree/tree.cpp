#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i ++ )
#define DF(i, a, b) for (int i = (a); i >= (b); i -- )
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }

const int N = 10010, M = 2 * N;

int h[N], e[M], ne[M], idx, siblings[N],dep[N], a[N], id[N], n, flg[N];
bool is_leaf[N];
vector<int> leaf[N];

void add(int a, int b)
{
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}

void dfs(int u, int father)
{
    int cnt = 0,cnt2=0;
    for (int i = h[u]; ~i; i = ne[i])
    {
        int j = e[i];
        if (j == father) continue;
        if (ne[h[j]] == -1) a[j] = cnt ++ , flg[j]=1;
        dfs(j, u);
        cnt2++;
        dep[u] = max(dep[u], dep[j] + 1);
    }
    for(int i=h[u];~i;i=ne[i])if(e[i]!=father)siblings[e[i]]=cnt2;
}

typedef pair<int, int> PII;

int fa[N];
unordered_map<int, int> mp[N];

int get_mex(int id) {
    F(i, 0, n)
        if (mp[id][i] == 0) return i;
    return -1;
}

void update(int id, int x, int sign)
{
    while (1) {
        mp[id][x] += sign;
        if (id == 1) break;
        id = fa[id];
    }
}

int eval() {/*
    if(a[1]==3&&a[2]==2&&a[3]==0&&a[4]==1&&a[5]==0&&n==5){
            F(i,1,n){
                cout<<i<<": ";
                for(auto jj:mp[i])if(jj.second!=0)cout<<"("<<jj.first<<", "<<jj.second<<") ";cout<<endl;
            }
            cout<<"tot: ";
        F(i,1,n)cout<<get_mex(i)<<" ";cout<<endl;
    }*/
    //cout<<"fangan: ";F(i,1,n)cout<<a[i]<<" ";cout<<endl;
    int cur = 0;
    F(i, 1, n) cur += get_mex(i);
    return cur;
}

int res = 0;

void dfs(int step) {
    if (step > n) return chkmax(res, eval()), void();
    int u = id[step];
    if (n>7&&flg[u]) return update(u,a[u],1),dfs(step + 1),update(u,a[u],-1),void();
    int cnt=0;
    F(i, 0, n - 1)
        if (mp[u][i]==0) {
            a[u] = i;
            update(u, i, 1);
            dfs(step + 1);
            a[u] = 0;
            update(u, i, -1);
            cnt++;
            //if(cnt>=siblings[u]+1)break;
        }
}

void solve()
{
    res = 0; int t;
    cin >> n >> t;
    F(i, 1, n) h[i] = -1, a[i] = 0, siblings[i]=dep[i] = flg[i]=0, id[i] = i, mp[i].clear();
    F(i, 2, n) { cin >> fa[i]; int x = fa[i]; add(x, i), add(i, x); }
    dfs(1, -1);
   // F(i,1,n)cout<<flg[i]<<" ";cout<<endl;
    //F(i,1,n)cout<<a[i]<<" ";cout<<endl;
   // F(i,1,n)cout<<flg[i]<<" ";cout<<endl;
    sort(id + 1, id + n + 1, [](const int& _1, const int& _2) { return dep[_1] < dep[_2]; });
   // F(i,1,n)cout<<id[i]<<" ";cout<<endl;
    dfs(1);
    cout << res << "\n";
}

signed main()
{
    freopen("tree.in","r",stdin); freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T;
    cin >> T;
    while (T -- ) solve();
    return 0;
}
