#include <bits/stdc++.h>
#include <windows.h>
#define ll long long
#define MOD (ll) (998244353)
using namespace std;

int C, T;
int N, M;

int arr[5005];

int find_first_j_where_b_j_less_than_double_a_i(int i)
{
    int l = 1, r = i - 1, ans = 0;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
//        printf("l = %d, r = %d, mid = %d. arr[mid] = %d, arr[i] = %d. \n", l, r, mid, arr[mid], arr[i]);
        if(arr[mid] <= arr[i] * 2)
            r = mid - 1, ans = mid;
        else
            l = mid + 1;
    }

	if(ans == 0) return ans;
    while(arr[ans - 1] == arr[ans] && ans > 1) -- ans;
    return ans;
}

int find_last_k_where_b_k_greater_than_a_i_plus_a_bracelet_i_plus_1_bracelet(int i, int j)
{
    int l = j, r = i - 1, ans = 0;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(arr[mid] > arr[i] + (i + 1 > N ? 0 : arr[i + 1]))
            l = mid + 1, ans = mid;
        else
            r = mid - 1;
    }

	if(ans == 0) return ans;
    while(arr[ans + 1] == arr[ans] && ans < i - 1) ++ ans;
    return ans;
}

ll qpow(ll x, ll k)
{
    if(k <= 0) return 1;
    if(k == 1) return x % MOD;
    ll tmp = qpow(x, k >> 1);
    tmp = (tmp * tmp) % MOD;
    if(k & 1) return (tmp * x) % MOD;
    return tmp;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
    cin >> C >> T;
    while(T --)
    {
        cin >> N >> M;
        ll ans = qpow(2, N);
        for(int i = 1; i <= N; ++ i)
            cin >> arr[i];

        sort(arr + 1, arr + N + 1, greater<ll>());
        for(int i = 1; i <= N; ++ i)
        {
             int j = find_first_j_where_b_j_less_than_double_a_i(i);
             if(j == 0) continue;
             int k = find_last_k_where_b_k_greater_than_a_i_plus_a_bracelet_i_plus_1_bracelet(i, j);
             if(k == 0) continue;
             int t = i;
             while(arr[t + 1] == arr[t] && t < N) ++ t;
//             printf("i = %d, arr[i] = %d, j = %d, k = %d, t = %d. \n", i, arr[i], j, k, t);
             ans = (ans - ((((((qpow(2, k - j + 1) - 1 + MOD) % MOD) * ((qpow(2, t - i + 1) - 1 + MOD) % MOD)) % MOD) * qpow(2, N - t)) % MOD) + MOD) % MOD;
            
        }

        cout << ans << endl;
    }
    return 0;
}

/*
0 1
5 5
48 33 25 24 23
*/