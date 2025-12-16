#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4+8;
const unsigned int mod = 2e19;

int q,n,a[N];
int s[N];
unsigned int ans = 0;




signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    cin >> n;
    for(int i = 1; i <= n; i++){
        cin>>a[i];
        s[i] = s[i-1]+a[i];
    }
    cin >> q;
    //没见过这么暴力的代码QAQ
    int L,R,len;
    while(q--){
        ans = 0;
        cin >> L >> R;
        len = R-L+1;
        for(int num = 1; num <= n; num++){
            int k = -100005;
            for(int i = L; i<= R; i++){
                for(int l = max(num-i+1,1ll);l<=num;l++){
                    int r = l+i-1;
                    if(r > n) r = n;
                    k = max(k,s[r]-s[l-1]);
                }


            }
            ans ^=((num*k)%(mod));
        }
        cout << ans << endl;
    }
    return 0;
}
