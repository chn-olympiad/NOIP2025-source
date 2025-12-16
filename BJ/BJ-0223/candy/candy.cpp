#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int n;
long long m,b[N],ans,sum[N];
struct T{
    long long x;
    long long y;
}a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long minn=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
        b[i]=a[i].x;
    }
    sort(b+1,b+n+1);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+b[i];
    }
    for(int i=1;i<=n;i++){
        if(sum[i]<=m){
            ans=max(ans,(long long)i);
        }
    }
    for(int i=0;i<=n;i++){
        long long tmp=(m-sum[i])/minn;
        if(m>=sum[i]) ans=max(ans,tmp*2ll+(long long)i);
    }
    cout<<ans<<endl;
    return 0;
}