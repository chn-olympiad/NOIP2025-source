#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll n, a[50005], q;

int main(){

    srand(time(NULL));

    //freopen("query.in", "r", stdin);
    //freopen("query.out", "w", stdout);

    cin >> n;

    for(int i = 1; i <= n; i++) cin >> a[i];

    cin >> q;

    while(q--){

        int L, R;

        cin >> L >> R;

        cout << random()%((int)pow(2, 64)) << endl;

    }

    return 0;
}
