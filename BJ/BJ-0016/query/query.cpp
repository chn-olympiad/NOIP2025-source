#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,Q,a[50005],l1,r1,ans[3005][3005],ans2[50005];
ull ansn;
deque<ll> q;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i++) cin >> a[i],a[i] += a[i - 1];
    cin >> Q;
    if(n <= 3000){
        for(int i = 1;i <= n;i++){
            while(!q.empty()) q.pop_back();
            for(int j = 1;j <= n;j++){
                while(!q.empty() && q.front() <= j - i) q.pop_front();
                if(j + i - 1 <= n){
                    while(!q.empty() && a[q.back() + i - 1] - a[q.back() - 1] <= a[j + i - 1] - a[j - 1]) q.pop_back();
                    q.push_back(j);
                }
                ans[j][i] = a[q.front() + i - 1] - a[q.front() - 1];
            }
        }
        while(Q--){
            ansn = 0;
            cin >> l1 >> r1;
            for(int i = 1;i <= n;i++){
                ll mx = -0x3f3f3f3f3f3f3f3f;
                for(int j = l1;j <= r1;j++) mx = max(mx,ans[i][j]);
                ansn ^= ((ull)i) * mx;
            }
            cout << ansn << '\n';
        }
        return 0;
    }
    while(Q--){
        ansn = 0;
        cin >> l1 >> r1;
        for(int i = 1;i <= n;i++) ans2[i] = -0x3f3f3f3f3f3f3f3f;
        for(int i = l1;i <= r1;i++){
            while(!q.empty()) q.pop_back();
            for(int j = 1;j <= n;j++){
                while(!q.empty() && q.front() <= j - i) q.pop_front();
                if(j + i - 1 <= n){
                    while(!q.empty() && a[q.back() + i - 1] - a[q.back() - 1] <= a[j + i - 1] - a[j - 1]) q.pop_back();
                    q.push_back(j);
                }
                ans2[j] = max(ans2[j],a[q.front() + i - 1] - a[q.front() - 1]);
            }
        }
        for(int i = 1;i <= n;i++) ansn ^= ((ull)i) * ans2[i];
        cout << ansn << '\n';
    }
    return 0;
}
