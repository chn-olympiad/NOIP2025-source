#include<bits/stdc++.h>
using namespace std;
int n,x[100005],y[100005];
long long m,ans,sum;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> x[i] >> y[i];
        y[i] += x[i];
    }
    sort(x + 1,x + n + 1);
    sort(y + 1,y + n + 1);
    ans = max(ans,m / y[1] * 2);
    for(int i = 1;i <= n;i++){
        sum += x[i];
        if(sum > m){
            break;
        }
        ans = max(ans,(m - sum) / y[1] * 2 + i);
    }
    cout << ans << '\n';
    return 0;
}
