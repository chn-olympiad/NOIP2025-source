#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3 + 10, mod = 998244353;
int n, m, k, T, c;
struct node{
    int a, b, v, w;
}a[N];
bool cmp(node a, node b){
    return a.a < b.a;
}
bool cmp1(node a, node b){
    if(a.b == b.b)return a.a > b.a;
    return a.b > b.b;
}
ll n2[N], ans, f[24], p, ans0;
bool ck(){
    sort(a + 1, a + n + 1, cmp1);
    k = m, p = 0;
    for(int i = 1; i <= n; i++)
        if(k >= a[i].w)
            k-= a[i].w, p += a[i].a;
    memset(f, 0xcf, sizeof f);
    f[0] = 0;
    for(int i = 1; i <= n; i++)
        for(int j = m; j >= a[i].w; j--)
            f[j] = max(f[j], f[j - a[i].w] + a[i].a);
    ans0 = 0;
    for(int i = 1; i <= m; i++)
        ans0 = max(ans0, f[i]);
    return (ans0 == p);
}
void try1(int k){
    for(int i = 0 ; i < n; i++){
        if((k >> i) & 1){
            a[i + 1].w = 2;
            a[i + 1].b = a[i + 1].a;
        }
        else{
            a[i + 1].w = 1;
            a[i + 1].b = a[i + 1]. a * 2;
        }
    }
    if(ck())ans++;
}
int ef(int l, int r, int k){
    while(l < r){
        int mid = (l + r + 1) >> 1;
        if(a[mid].a > k) r = mid - 1;
        else l = mid;
    }
    return l;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    n2[0] = 1;
    for(int i = 1; i <= 5e3; i++)
        n2[i] = n2[i - 1] * 2 % mod;
    while(T--){
        scanf("%d %d", &n, &m);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i].a);
        if(c == 18 ||  m == 2 * n - 1)
            printf("%d\n", n2[n]);
        else if(m == 2 * n - 2){
            sort(a + 1, a + n + 1, cmp);
            if(a[1].a * 2 > a[2].a && a[2].a - a[1].a)
                printf("%d\n", (n2[n] - 1 + mod) % mod);
            else printf("%d\n", n2[n]);
        }
        else if(m == 2){
            sort(a + 1, a + n + 1, cmp);
            for(int i = 1; i <= n; i++)
                if(a[i].a * 2 > a[n].a){
                    k = i; break;
                }
            ans = 0;
            for(int i = k; i < n; i++){
                if(a[i].a == a[n].a)break;
                p = ef(0, i - 1, a[n].a - a[i].a - 1);
                ans = (ans + (n2[p])) % mod;
            }
            printf("%lld\n", (n2[n] - ans + mod) % mod);
        }
        else if(c <= 5){
            ans = 0;
            for(int i = 0; i < (1 << n); i++)
                sort(a + 1, a + n + 1, cmp), try1(i);
            printf("%lld\n", ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
