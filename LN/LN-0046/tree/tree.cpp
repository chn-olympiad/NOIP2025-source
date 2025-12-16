#include<bits/stdc++.h>
using namespace std;
const int N = 20;
int f[N];
vector<int> g[N];
int a[N];
int n, m;
priority_queue<int, vector<int>, greater<int> > cnt[N];
int ans;
int sum;
void solve(int num){
    if(g[num].size()==0){
        if(a[num]==0) ans++;
        cnt[f[num]].push(a[num]);
        return;
    }else{
        for(int i = 0; i < (int)g[num].size(); i++){
            solve(g[num][i]);
        }
        int e = 0;
        bool x = false;
        while(!cnt[num].empty()){
            if(cnt[num].top()==e-1){
                cnt[num].pop();
                continue;
            }
            cnt[f[num]].push(cnt[num].top());
            if(cnt[num].top()!=e&&x==false){
                ans+=e;
                x = true;
            }
            e++;
            cnt[num].pop();
        }
        ans+=e;
        sum = max(ans,sum);
        return;
    }
}
void dfs(int num){
    if(num>n){
        //for(int i = 1; i <= n; i++) cout << a[i] << " \n"[i==n];
        solve(1);
        //cout << ans << "\n";
        for(int i = 1; i<= n; i++) while(!cnt[i].empty()) cnt[i].pop();
        ans = 0;
        return;
    }
    for(int i = 0; i <= n-1; i++){
        a[num] = i;
        dfs(num+1);
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while(t--){
        memset(cnt,0,sizeof(cnt));
        cin >> n >> m;
        ans = 0;
        sum = 0;
        for(int i = 1; i <= n; i++){
            while(!cnt[i].empty()) cnt[i].pop();
        }
        for(int i = 1; i <= n; i++) g[i] = {};
        for(int i = 2; i <= n; i++){
            cin >> f[i];
            g[f[i]].push_back(i);
        }
        dfs(1);
        cout << sum << endl;
    }
    return 0;
}
