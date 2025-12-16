#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 10;
int n,q;
int a[N];
ll s[N],ans[N];

void read(int &res){
    int x = 0,w = 1;
    char ch = 0;
    while(ch < '0' || ch > '9'){
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 3) + (x << 1) + (ch - '0');
        ch = getchar();
    }
    res = x * w;
}

void solve(){
    int L,R;
    read(L);read(R);
    for(int i = 1;i <= n;i++) ans[i] = -INT_MAX;
    for(int len = L;len <= R;len++){
        for(int l = 1;l + len - 1 <= n;l++){
            int r = l + len - 1;
            ll sum = s[r] - s[l - 1];
            for(int pos = l;pos <= r;pos++){
                ans[pos] = max(ans[pos],sum);
            }
        }
    }
    ull res = 0;
    for(int i = 1;i <= n;i++){
        ull del = 1ull * i * ans[i];
        res ^= del;
    }
    cout << res << endl;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i = 1;i <= n;i++){
        read(a[i]);
        s[i] = s[i - 1] + a[i];
    } 
    read(q);
    while(q--) solve();
    return 0;
}