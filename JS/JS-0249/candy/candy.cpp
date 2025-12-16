#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct candy{
    int x,y;
    friend bool operator < (candy a,candy b){
        return a.x<b.x;
    }
}a[100005];
int n,mn=2e9;
ll m,ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
        mn=min(mn,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n);
    ll sum=0;
    ans=m/mn*2;
    for(int i=1;i<=n;i++){
        sum+=a[i].x;
        ans=max(ans,i+(m-sum)/mn*2);
    }
    printf("%lld",ans);
    return 0;
}
