#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10, mod = 998244353;
typedef long long LL;
int T , c;
struct node
{
    LL v , id;
}a[N];

LL qmi(int a , int n)
{
    LL res = 1;
    while(n)
    {
        if(n & 1)res = (LL)res * a % mod;
        a = (LL)a * a % mod;
        n >>= 1;
    }
    return res;
}
bool cmp(node a , node b)
{
    return a.v < b.v;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    int c , T;
    cin >> c >> T;
    while(T --)
    {
        int n , m , flag = 1 , t = 1;
        cin >> n >> m;
        for(int i = 1; i <= n ; i ++)
        {
            cin >> a[i].v;
            a[i].id = i;
            if(i >= 1 && a[i].v != a[i - 1].v)flag = 0;
            if(a[i].v < 5e8)t = 0;
        }

        if(m == 2 * n - 1 || flag || t)
        {
            LL sum = qmi(2 , n) % mod;
            cout << sum << endl;
            continue;
        }
        if(m == 2)
        {
            LL sum = qmi(2 , n) % mod;
            LL k = qmi(2 , max(n - 3 , 0)) % mod;
            sort(a + 1 , a + 1 + n , cmp);
            if(a[n].v == a[n - 1].v * 2 && a[n - 1].id < a[n].id)
                sum -= k * 2 % mod;
            if(a[n].v == a[n - 2].v * 2 && a[n - 1].id < a[n].id)
                sum -= k % mod;
            cout << (sum + mod) % mod << endl;
            continue;
        }
    }
}
