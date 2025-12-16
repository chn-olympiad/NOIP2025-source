#include <iostream>
#include <algorithm>
#include <cmath>
#include <queue>
#include <cstdio>
using namespace std;
struct node{
    long long a, b, c;
}s[100005];
long long n, m, cnt, sum = 9e18, ans1, ans2;
bool cmp(node x, node y){
    return x.a < y.a;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> s[i].a >> s[i].b;
        s[i].c = s[i].a + s[i].b;
        if(s[i].c <= sum){
            sum = s[i].c;
            cnt = i;
        }
    }
    sort(s+1, s+n+1, cmp);
    int j = 0;
    for(int i = 1;i <= n;i++){
        if(s[i].a > sum / 2) break;
        if(m < s[i].a) break;
        ans1++;
        m -= s[i].a;
        j = i;
    }
    if(m < s[j+1].a){
        cout << ans1<< endl;
        return 0;
    }
    ans2 = m / sum;
    ans2 *= 2;
    long long mo = m % sum;
    mo = sum - mo;
    for(int i = 1;i <= j;i++){
        if(s[i].a >= mo){
            cout << ans1 + ans2 + 1;
            return 0;
        }
    }
    if(s[j+1].a <= sum - mo) ans1++;
    cout << ans1 + ans2;
    return 0;
}
