#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int read(){
    int x = 0, fh = 1;
    char ch = getchar_unlocked();
    for(; !isdigit(ch); ch = getchar_unlocked()) if(ch == '-') fh = -1;
    for(; isdigit(ch); ch = getchar_unlocked()) x = (x << 3) + (x << 1) + (ch - '0');
    return x * fh;
}
const int N = 5e4 + 5;
int a[N], psum[N];
vector <int> qp[N];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n = read();
    for(int i = 1; i <= n; i++){
        a[i] = read();
        psum[i] = psum[i - 1] + a[i];
    }
    int q = read();
    while(q--){
        ull ans = 0;
        int l = read(), r = read();
        for(int i = l; i <= r; i++){
            for(int j = 1; j + i - 1 <= n; j++){
                for(int k = j; k <= j + i -1; k++){
                    qp[k].push_back(psum[j + i - 1] - psum[j - 1]);
                }
            }
        }
        for(int i = 1; i <= n; i++){
            ull maxn = 0;
            for(int j : qp[i]){
                maxn = max(maxn, (ull)j);
            }
            ans ^= (ull)(i * maxn);
        }
        printf("%llu\n", ans);
    }
    return 0;
}

/*
我留着想题
强忍着泪滴
有些题真的来不及回不去
没时间了不唱了
*/