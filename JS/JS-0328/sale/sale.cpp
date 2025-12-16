#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
const i64 maxn = 6e4 + 4;
i64 ans = 0;
i64 a[maxn], w[maxn];
i64 n, m;
i64 dp[100][100];
struct node{
    double xjb;
    i64 ori;
    i64 num;
    i64 cost;
};
bool cmp(node aa, node bb){
    if(aa.xjb != bb.xjb){
            return aa.xjb > bb.xjb;
        }
        if(aa.ori != bb.ori){
            return aa.ori > bb.ori;
        }
        return aa.num < bb.num;
}
vector <node> vv, v;
void dfs(i64 pos){
    if(pos > n){
        v = vv;
        sort(v.begin(), v.end(), cmp);//cout << v.size() << '\n';
        //for(node i : v){
        //    cout << i.ori << ' ' << i.xjb << ' ' << i.cost << '\n';;
        //}
        i64 rest = m, res = 0;
        for(i64 i=0;i<v.size();++i){
            if(rest - v[i].cost >= 0){
                res += v[i].ori;
                rest -= v[i].cost;
            }
            //cout << i <<' '<< v[i].cost << ' ' << v[i].ori << ' '<< ' ' << rest << "      ";
        }//cout << '\n';
        memset(dp, 0, sizeof(dp));
        for(i64 i=1;i<=n;++i){
            for(i64 j = 0;j<=m;++j){
                dp[i][j] = dp[i-1][j];
                if(j - v[i-1].cost >= 0) dp[i][j] = max(dp[i][j], dp[i-1][j-v[i-1].cost] + v[i-1].ori);
            }
        }
        i64 tot = 0;
        for(i64 i=0;i<=m;++i){
            tot = max(tot, dp[n][i]);
        }
        //cout << tot << ' ' << res << '\n';
        if(tot == res){
            ans++;
        }
        return;
    }
    node tmp;
    w[pos] = 1;
    tmp.xjb = double(a[pos]) / w[pos], tmp.ori = a[pos], tmp.num = pos;tmp.cost = w[pos];
    vv.push_back(tmp);
    dfs(pos + 1);
    vv.pop_back();
    
    w[pos] = 2;
    tmp.xjb = double(a[pos]) / w[pos], tmp.ori = a[pos], tmp.num = pos;tmp.cost = w[pos];
    vv.push_back(tmp);
    dfs(pos + 1);
    vv.pop_back();
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out","w",stdout);
    i64 c, t;
    ios::sync_with_stdio(false);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(i64 i=1;i<=n;++i){
            cin >> a[i];
        }
        ans = 0;
        dfs(1);
        cout << ans << '\n';
    }

    return 0;
}