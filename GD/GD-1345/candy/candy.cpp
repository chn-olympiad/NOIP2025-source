#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
using big = long long;

big n, m, a[100005], b[100005],
          w1[100005], sw1[100005],
          w2[100005], minw2=1e18;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        w1[i]=a[i],w2[i]=a[i]+b[i];
        minw2=min(minw2,w2[i]);
    }
    sort(w1+1,w1+n+1);
    for(int i=1;i<=n;i++) sw1[i]=sw1[i-1]+w1[i];
    big ans=0;
    for(int i=0;i<=n;i++) {
        big tans=(m-sw1[i])/minw2*2+i;
        ans=max(ans,tans);
    }
    cout<<ans;
    return 0;
}
