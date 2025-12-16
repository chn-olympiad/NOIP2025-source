#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll n,m,x[150005],y[150005],sum[150005],cnt=0,q[150005],ans;
ll solve(ll l,ll r){
    ll mid1=l+(r-l+1)/3,num1=m-sum[1]*mid1;
    ll mid2=r-(r-l+1)/3,num2=m-sum[1]*mid2;
    ll ans1=2*mid1+upper_bound(q+1,q+1+n,num1)-q-1;
    ll ans2=2*mid2+upper_bound(q+1,q+1+n,num2)-q-1;
    if(r-l<=1){
        return max(ans1,ans2);
    }
    if(mid1==mid2){
        return max(solve(mid1,r),solve(l,mid2));
    }
    if(ans1<=ans2){
        return solve(mid1,r);
    }
    else{
        return solve(l,mid2);
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%llu%llu",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%llu%llu",&x[i],&y[i]);
        sum[i]=x[i]+y[i];
    }
    sort(x+1,x+1+n);
    for(int i=1;i<=n;i++){
        q[i]=q[i-1]+x[i];
    }
    sort(sum+1,sum+1+n);
    cnt=m/sum[1];
    ans=solve(0,cnt);
    printf("%llu",ans);
    return 0;
}