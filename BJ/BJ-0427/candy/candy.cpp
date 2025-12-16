#include<iostream>
#include<algorithm>
#define LL long long

using namespace std;

const int NR=1e5+10;

LL n,m;

LL x[NR],y[NR],sum[NR];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    LL pc=1e18;
    for(int i=1;i<=n;i++){
        cin >> x[i] >> y[i];
        pc=min(pc,x[i]+y[i]);   
    }
    
    sort(x+1,x+1+n);
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+x[i];

    LL ans=0;

    for(int i=0;i<=n;i++){
        ans=max(ans,i+(m-sum[i])/pc*2);
    }

    cout << ans << endl;
}