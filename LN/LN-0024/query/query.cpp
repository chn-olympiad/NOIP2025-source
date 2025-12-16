#include<bits/stdc++.h>
using namespace std;
namespace Aurora{ void Main(); }
int main(){ return Aurora::Main(), 0; }
namespace Aurora{
    #define ll long long
    #define ull unsigned long long
    #define FILE "query"
    const int N = 5e4 + 5;
    const ll INF = 1e18;
    int n, a[N], q, lp[N], rp[N], lg[N];
    ll s[N], st[N][18], val[N];
    void Read(int &n){
        n = 0; bool fl = 0; char ch = getchar();
        while(ch < '0' || ch > '9'){ if(ch == '-'){ fl = 1; } ch = getchar(); }
        while('0' <= ch && ch <= '9'){ n = (n << 3) + (n << 1) + ch - '0'; ch = getchar(); }
        if(fl) n = -n;
    }
    void Write(ull n){
        if(n > 9) Write(n / 10);
        putchar(n % 10 + '0'); 
    }
    void Init(){
        lg[0] = -1;
        for(int i = 1; i <= n + 1; i++) lg[i] = lg[(i >> 1)] + 1;
        for(int i = 0; i <= n; i++) st[i][0] = s[i];
        for(int j = 1; j <= 16; j++){
            for(int i = 0; i <= n; i++){
                st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
            }
        }
    }
    ll Query(int l, int r){
        int len = lg[r - l + 1];
        return min(st[l][len], st[r - (1 << len) + 1][len]);
    }
    void Solve1(){
        for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
        Init();
        for(int o = 1; o <= q; o++){
            int L = lp[o], R = rp[o]; ull ans = 0;
            for(int i = 1; i <= n; i++){
                int lim = min(n, i + R - 1); ll res = -INF;
                for(int r = lim; r >= i; r--){
                    int llp = r - R + 1, rlp = r - L + 1;
                    rlp = min(rlp, i); llp = max(llp, 1);
                    if(rlp < 1) break;
                    res = max(res, s[r] - Query(llp - 1, rlp - 1));
                }
                ull fa = (ull)res * (ull)i;
                ans ^= fa;
            }
            Write(ans); puts("");
        }
    }
    int Q[N];
    void SolveA(){
        for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
        for(int o = 1; o <= q; o++){
            int L = lp[o], R = rp[o]; ull ans = 0;
            for(int i = 1; i <= n - L + 1; i++) val[i] = s[i + L - 1] - s[i - 1];
            for(int i = n - L + 2; i <= n; i++) val[i] = -INF;
            int hd = 1, tl = 0;
            for(int i = 1; i <= n; i++){
                while(hd <= tl && i - Q[hd] + 1 > L) hd++;
                while(hd <= tl && val[Q[tl]] < val[i]) tl--;
                Q[++tl] = i;
                ull fa = (ull)val[Q[hd]] * (ull)i;
                ans ^= fa;
            }
            Write(ans); puts("");
        }
    }
    void Solve(){
        bool chA = 1;
        Read(n);
        for(int i = 1; i <= n; i++) Read(a[i]);
        Read(q);
        for(int i = 1; i <= q; i++){
            Read(lp[i]); Read(rp[i]);
            if(lp[i] != rp[i]) chA = 0;
        }
        if(chA) SolveA();
        else Solve1();
    }
    void Main(){
        freopen(FILE".in", "r", stdin);
        freopen(FILE".out", "w", stdout);
        Solve();
    }
}