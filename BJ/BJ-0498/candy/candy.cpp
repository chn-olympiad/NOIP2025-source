#include <iostream>
#include <algorithm>
using namespace std;
int n;
long long x[100005],y,m,minn=1000000000000000000,sm,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> x[i] >> y;
        minn=min(minn,x[i]+y);
    }
    sort(x+1,x+n+1);
    for(int i = 0;i <= n;i++){
        sm+=x[i];
        ans=max(ans,i+(m-sm)/minn*2);
    }
    cout << ans;
    return 0;
}