#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    long long n, m;
    cin >> n >> m;
    vector<pair<int, int> > candys(n);
    vector<int> sum(n);
    for (long long i = 0; i < n; i++){
        cin >> candys[i].first >> candys[i].second;
        sum[i]= candys[i].first + candys[i].second;
    }
    sort(sum.begin(), sum.end());
    long long candyn = (m / sum[0])*2;
    long long left = m % sum[0];
    sort(candys.begin(), candys.end());
    for (long long i = 0; i < n; i++){
        if (left - candys[i].first >= 0){
            left -= candys[i].first;
            candyn += 1;
        }
    }
    cout << candyn << endl;
    return 0;
}
