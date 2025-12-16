#include <bits/stdc++.h>
using namespace std;

template <typename _Tp>
class SparaeTable{
private:
    int n, log2dist;
    vector<vector<_Tp>> st;

    int log2_floor(unsigned int x) {return x > 0 ? __builtin_clz(1) - __builtin_clz(x) : -1;}

public:
    SparaeTable() {}

    SparaeTable(const vector<_Tp> &arr){
        n = arr.size();
        log2dist = log2_floor(n) + 1;
        st.resize(log2dist);

        st[0] = arr;
        for (int i = 1; i < log2dist; i++){
            st[i].resize(n - (1 << i) + 1);
            for (int j = 0; j + (1 << i) <= n; j++){
                st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
            }
        }
    }

    _Tp query(int l, int r){
        int i = log2_floor(r - l + 1);
        return max(st[i][l], st[i][r - (1 << i) + 1]);
    }
};

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int size;
    cin >> size;

    vector<long long> arr(size);
    for (long long &a : arr) cin >> a;

    vector<long long> pref_sum(size + 1, 0);
    for (int i = 0; i < size; i++) pref_sum[i + 1] = pref_sum[i] + arr[i];

    vector<vector<long long>> best_itv(size, vector<long long>(size + 1, LLONG_MIN));
    for (int i = 0; i < size; i++){
        for (int l = 0; l <= i; l++){
            for (int r = max(i, l); r < size; r++){
                long long sum = pref_sum[r + 1] - pref_sum[l];
                best_itv[i][r - l + 1] = max(best_itv[i][r - l + 1], sum);
            }
        }
    }
    vector<SparaeTable<long long>> rmq;
    for (int i = 0; i < size; i++) rmq.push_back(SparaeTable<long long>(best_itv[i]));

    int query_num;
    cin >> query_num;

    while (query_num--){
        int L, R;
        cin >> L >> R;

        unsigned long long ans = 0;
        for (int i = 0; i < size; i++) ans ^= ((unsigned long long)rmq[i].query(L, R) * (i + 1));
        cout << ans << "\n";
    }

    return 0;
}
