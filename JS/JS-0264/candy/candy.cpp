#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll n,m,sum,ans,su;
ll x[N],y[N];
int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m;
    sum=0x3f3f3f3f3f3f3f3f;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        sum =min(sum,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    ans=(m/sum)*2;
    for(int i = 1; i <= n; i++) {
        su+=x[i];
        ll tmp1=i+((m-su)/sum)*2;
        ll tmp2=i-1+((m-su+x[i])/sum)*2;
        if(tmp1<ans&&tmp2<ans)break;
        ans=max(tmp2,tmp1);
    }
    cout << ans;
    return 0;
}
