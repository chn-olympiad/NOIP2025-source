#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 9;
const ll inf = 1e18;
int n, m, t1, t2;
ll a[N];
__int128 s[N];
__int128 ans[N], temp[N]; __int128 Ans;
deque<int> q;
inline __int128 mx(__int128 x, __int128 y){return x >y ? x : y;}
inline void solve(int len){
    if(len==1){
        for(int i=1; i<=n; ++i)
        ans[i] = mx(ans[i], a[i]);
        return;
    }
    while(!q.empty()) q.pop_back();
    for(int i=len; i<=n+len-1; ++i){
        temp[i] = s[i] - s[i-len];
        while(!q.empty() && q.front()<i-len+1) q.pop_front();
        while(!q.empty() && temp[q.back()]<=temp[i]) q.pop_back();
        q.push_back(i); ans[i-len+1] = mx(ans[i-len+1],temp[q.front()]);
    }
}
void write(__int128 x){
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    __int128 P = 1;
    for(int i=1; i<=64; ++i) P *= 2;
    cin >> n;
    for(int i=1; i<=n; ++i)
        cin >> a[i];
    for(int i=1; i<=n*2; ++i)
    s[i] = s[i-1] + a[i];
    cin >> m;
    while(m--){
        int l, r; cin >> l >> r; Ans = 0;
        for(int i=1; i<=n; ++i) ans[i] = -inf;
        for(int i=l; i<=r; ++i) solve(i);
        for(__int128 i=1; i<=n; ++i){
            Ans ^= ((i*ans[i]) % P + P ) % P;
        } //Ans = Ans; cout << endl;
        write(Ans); putchar('\n');
    }
}