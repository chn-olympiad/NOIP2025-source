#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[100005],s[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    int mins=INT_MAX;
    for (int i=1;i<=n;i++){
        int x;
        scanf("%d%d",&a[i],&x);
        mins=min(mins,a[i]+x);
    }
    sort(a+1,a+n+1);
    ll sum=0,ans=m/mins*2;
    for (int i=1;i<=n;i++){
        if (sum+a[i]>m) break;
        sum+=a[i];
        ll tot=i,mm=m-sum;
        tot=tot+mm/mins*2;
        if (tot>ans) ans=tot;
    }
    printf("%lld\n",ans);
    return 0;
}