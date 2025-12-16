#include <bits/stdc++.h>
using namespace std;
long long n,m;
long long s;
long long a[100005];
long long b[100005];
long long mc = 0x3f3f3f3f3f3f3f3f;
long long ans;
long long tt;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n>> m;
    for(long long i = 1;i<=n;i++){
        cin >> a[i] >> b[i];
        mc = min(a[i]+b[i],mc);
        //ma = min(a[i],ma);
    }
    sort(a+1,a+1+n);
    long long tot = 0;
    //cout << mc;
    ans = (m/mc)*2;
    for(long long i= 1;i <= n;i++){
        s = 0;
        tt += a[i];
        if(tt > m) break;
        long long m2 = m-tt;
        s += i;
        s += (m2/mc)*2;
        //cout <<s << ' ' << tt  << endl;
        ans = max(ans,s);
    }
    cout <<ans;


    return 0;
}
