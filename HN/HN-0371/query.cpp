#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e4 + 12;
int Arr[N], n, Sum[N][20], Lg[N];

int get(int l, int r){
    int v = Lg[r - l];
    return max(Sum[l][v], Sum[r - (1 << v) + 1][v]);
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i ++) cin >> Arr[i], Sum[i][0] = Sum[i - 1][0] + Arr[i];
    for(int j = 1; j <= 19; j ++){
        for(int i = 1; i + (1 << j) - 1 <= n; i ++){
            Sum[i][j] = max(Sum[i][j - 1], Sum[i + (1 << j - 1)][j - 1]);
        }
    }
    Lg[1] = 0;
    for(int i = 2; i <= n; i ++) Lg[i] = Lg[i / 2] + 1;
    int q;
    cin >> q;
    while(q --){
        int L, R;
        cin >> L >> R;
        unsigned long long Ans = 0;
        for(int i = 1; i <= n; i ++){
            int k = -1e18;
            for(int l = 1; l <= i; l ++){
                if(l + R - 1 < i) continue;
                int lt = l + L - 1, rt = l + R - 1;
                lt = max(lt, i);
                k = max(k, get(lt, rt) - Sum[l - 1][0]);
            }
            unsigned long long IK = i * k;
            Ans ^= IK;
        }
        cout << Ans << '\n';
    }
}