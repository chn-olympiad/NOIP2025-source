#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
long long x[N],y[N],to[N];
long long n,m;

int main(){
    freopen ("candy.in","r",stdin);
    freopen  ("candy.out","w",stdout);
    cin >> n >> m;
    if(n <= 2){
      long long x,y,to;
      cin >> x >> y;
      to = x + y;
      long long ans = 0;
      long long a = m / to;
      if(m % to == 0)
            ans = a * 2;
      else
         ans = a * 2 + 1;
      cout << ans << "\n";
      return 0;
    }
    else if(n > 1){
        for(int i = 1;i <= n;i++){
            cin >> x[i] >> y[i];
         }
    for(int i=1;i<=n;i++){
        to[i]=x[i]+y[i];
    }
        long long ans=0,b = m;
        int cnt = 0;
        for(int i = 1;i <= n;i++){
            ans= min(ans,to[i]);
        }
        ans = ans / 2;
        for(int i = 1;i <= n;i++){
            if(x[i] <= ans){
                cnt++;
                b -= x[i];
            }
        }
        while(b > 0){
            b -= ans * 2;
            cnt += 2;
        }
        cout << cnt;
    }

    return 0;
}
