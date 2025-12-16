#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
ll n, m, x[N], y[N], mid[N], ans = 0;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >>n >>m;
    for(int i = 1; i <= n; i++){
        cin>>x[i] >> y[i];
        mid[i] = x[i] + y[i];
    }
    sort(mid + 1, mid +n + 1);
    sort(x +1, x + n + 1);
    ll c = m / mid[1], k = m % mid[1];
    ans += 2 * c;
    for(int i = 1; i <= n; i++){
        if(k - x[i] >= 0){
            k -= x[i];
            ans++;
        }
        else{
            int sum = x[i] + x[i+1];
            int cha = mid[1] - sum;
            if(cha > 0){
                k += cha;
                i++;
            }
            else break;
        }
    }
    cout <<ans;
}
/*
2 / 1
2 10

2 4
2 6
3 3
3 6

1 7
2 3
3 1

4
2.5
2
0/1 >=1
*/
