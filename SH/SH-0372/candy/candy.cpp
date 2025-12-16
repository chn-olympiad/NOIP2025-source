#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=1e5+5;
int n;
long long ans=0;
long long x[MAXN],y[MAXN];
long long m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&x[i],&y[i]);
        y[i]+=x[i];
    }
    sort(x+1,x+1+n);
    sort(y+1,y+1+n);
    ans=(m/y[1])*2;
    long long sum=0;
    for(int i=1;i<=n;i++){
        // cerr<<x[i]<<" "<<y[i]<<"\n";
        sum+=x[i];
        ans=max(ans,i+((m-sum)/y[1])*2);
    }
    printf("%lld",ans);
    return 0;
}
