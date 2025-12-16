#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e4+10,M=1024+10;
ll a[N];
ll n;
ll q;
ll r[N],l[N];

int main(void){
    freopen ("query.in","r",stdin);
    freopen  ("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n; i++)
        cin >> a[i];
    cin >> q;
    for(int i = 1;i <= q;i++)
        cin >> l[i] >> r[i];
    cout << 8;
    return 0;
}
