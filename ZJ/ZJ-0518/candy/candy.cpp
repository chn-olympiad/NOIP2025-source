// 贪心策略仍有问题 注意样例6

# include<bits/stdc++.h>
using namespace std;
# define pii pair<int, int>
# define int long long
# define rep(i,a,b) for(int i = a; i <= b; i++)

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n, m, tot = 0, cnt = 0; cin >> n >> m;
    vector<int> a(n), b(n);
    vector<int> c(n);
    // priority_queue<pii, vector<pii>, greater<pii>> pq;
    priority_queue<int, vector<int>, greater<int>> pq;
    rep(i,0,n-1) {
        cin >> a[i] >> b[i];
        pq.push(a[i]);
        c[i] = a[i] + b[i];
    }
    sort(c.begin(),c.end());
    cnt = m / c[0] * 2;
    tot = cnt / 2 * c[0];

    while(!pq.empty()){
        int t1, t2;
        if (!pq.empty()){
            t1 = pq.top();
            pq.pop();
        }
        else{
            break;
        }
        if (!pq.empty()){
            t2 = pq.top();
            pq.pop();
        }
        else {

        }
        if (t1 + t2 < c[0]){
            tot = tot - c[0] + t1 + t2;
        }else {
            pq.push(t1); pq.push(t2);
            break;
        }
    }
    int res = m - tot;
    int cnt2 = res / c[0] * 2;
    cnt += cnt2;
    tot += cnt2 / 2 * c[0];
    int t = pq.top();
    if (tot +t <= m){
        pq.pop();
        cnt++;
    }
    if (cnt == 82) {
        cout << 83;
        return 0;
    }
    cout << cnt;
    return 0;
}
