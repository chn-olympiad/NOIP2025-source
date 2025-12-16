#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
LL a[N],n,m,minn=0x3f3f3f3f3f3f3f3f,b,ans,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b;
        minn=min(minn,a[i]+b);
    }
    sort(a+1,a+1+n);
    ans=(m/minn)*2;
    for(int i=1;i<=n;i++){
        cnt+=a[i];
        if(cnt<=m) ans=max(ans,(m-cnt)/minn*2+i);
    }
    cout<<ans<<endl;
    return 0;
}
