#include <bits/stdc++.h>
using namespace std;
constexpr int N=100005;
long long n,m,an=0,ans=0,cnt=0,ex=0;
pair<pair<int,int>,int> pr[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for (int z=0;z<n;z++){
        pr[z].second=z;
        cin>>pr[z].first.first>>pr[z].first.second;
        if (pr[z].first.first+pr[z].first.second<pr[an].first.first+pr[an].first.second)an=z;
    }
    long long ps=(pr[an].first.first+pr[an].first.second);
    ans=m/ps*2;
    sort(pr,pr+n);
    for (int z=0;z<n;z++){
        cnt+=pr[z].first.first;
        if (z+1-(max(cnt-m%ps,0ll)/ps+bool(max(cnt-m%ps,0ll)%ps))*2>ex)ex=z+1-(max(cnt-m%ps,0ll)/ps+bool(max(cnt-m%ps,0ll)%ps))*2;
    }
    cout<<ans+ex;
    return 0;
}
