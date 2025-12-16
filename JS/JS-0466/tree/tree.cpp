#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 8005;
int t,n,m,p[N],val[N];
vector<int> tree[N];


signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while(t--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> p[i];
            tree[p[i]].push_back(i);
        }                                                                                                                                                      
        cout << rand() << endl;
    }
    return 0;
}