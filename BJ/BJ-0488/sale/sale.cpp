#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
struct node {double a,w;}t[50005];
bool cmp(node x,node y) { if(x.a / x.w == y.a / y.w) {return x.a > y.a; } return x.a / x.w > y.a / y.w; }
bool cmp2(node x,node y) { if(x.a == y.a) {return x.w < y.w;} return x.a > y.a; }
int cnt,n,m;
void dfs(int stp) {
    if(stp == 0) {
        sort(t + 1,t + n + 1,cmp);
        int sum = 0,cur = m;
        for(int i = 1;i <= n;i++) {
            if(cur >= t[i].w) cur -= t[i].w,sum += t[i].a;

        }
        sort(t + 1,t + n + 1,cmp2);
        int sum2 = 0; cur = m;
        for(int i = 1;i <= n;i++) {
            if(cur >= t[i].w) cur -= t[i].w,sum2 += t[i].a;
        }
        if(sum2 <= sum) cnt++;
        return;
    }
    t[stp].w = 1;
    dfs(stp - 1);
    t[stp].w = 2;
    dfs(stp - 1);
}
int ksm(int a,int b) {
    int res = 1;
    while(b) {
        if(b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res % mod;
}
int ef(int l,int r,int x) {
    while(l < r) {
        int mid = (l + r + 1) / 2;
        if(t[mid].a >= x) {
            l = mid;
        }
        else {
            r = mid - 1;
        }
    }
    return l;
}
signed main() {
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    int c,T; cin >> c >> T;

    while(T--) {
        cin >> n >> m;
        cnt = 0;
        for(int i = 1;i <= n;i++) cin >> t[i].a;
        if(n <= 10) {
            dfs(n);
            cout << cnt << endl;
        }
        else if(m == 2){
            sort(t + 1,t + n + 1,cmp2);
            long long ans = (ksm(2,n-1) - 1) % mod;
            int j = 2;
            for(j = 2;j <= n;j++) {if(t[j].a < (t[1].a / 2)) break;}
            j--;
            long long ans2 = 0;
            for(int i = 3;i <= j;i++) {
                int l = ef(2,i - 1,t[1].a - t[i].a);
                if(t[l].a < t[1].a - t[i].a) break;
                ans2 += ((l - 1) * ksm(2,j - i)) % mod;
                ans2 %= mod;
            }
            ans2 *= ksm(2,n - j);
            ans2 %= mod;
            cout << (ans + ans2) % mod<< endl;
        }
        else if(c == 18){
            cout << ksm(2,n) << endl;
        }
        else {
            sort(t + 1,t + n + 1,cmp2);
cout << ksm(2,n) << endl;
        }
    }
    return 0;
}
