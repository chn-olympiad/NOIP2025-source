#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;

ll read() {
    ll x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return f*x;
}

const int MAXN = 1e5 + 5;
int n, ans, fx[MAXN];
ll m;
struct Candy {
    int x, y;
    ll sum;
} price[MAXN];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n=read();m=read();
    for (int i=1;i<=n;++i) {
        price[i].x=read();
        price[i].y=read();
        price[i].sum=price[i].x+price[i].y;
        fx[i]=price[i].x;
    }
    sort(price+1,price+1+n,[](const Candy& u, const Candy& v){
        return u.sum<v.sum;
    });
    sort(fx+1,fx+1+n);
    int i = 1, count = 0;
    while (true) {
        if (i <= n && fx[i] * 2 <= price[1].sum) {
            if (fx[i] == price[1].x) {
				if (count == 0) ++i;	
			}
            m -= fx[i];
            ++ans;
            ++i;
        } else {
            break;
        }
    }
    ans += 1LL * m / price[1].sum * 2;
    
    // cout << "Cur m = " << m << '\n';
    // cout << "Sum pair = " << price[1].sum << '\n';
    // cout << "ans = " << ans << '\n';
    // cout << "(m / price[1].sum) * 2 = " << (m / price[1].sum) * 2 << '\n';
    m -= 1LL * (m / price[1].sum) * price[1].sum;
    // cout << "Cur m = " << m << '\n';
    // cout << "p.x = " << price[1].x << '\n';
    if (m >= price[1].x) ++ans;
    cout << ans;
}
