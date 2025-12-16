#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,q,a[50005],k[50005],pre[50005],L,R;
ll dp[3005][3005];
ull ans;
inline ll Getsum(ll l,ll r){
    return pre[r]-pre[l-1];
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(ll i=1;i<=n;i++) scanf("%lld",a+i),pre[i]=pre[i-1]+a[i];
/*
    for(ll i=1;i<=n;i++,cout << '\n')
        for(ll j=1;j<=n && i+j-1<=n;j++)
            dp[i][j]=max(dp[i][j-1],Getsum(i,i+j-1)),cout << dp[i][j] << ' ';
*/
    scanf("%lld",&q);
    while(q--){
        scanf("%lld %lld",&L,&R);
        for(ll i=1;i<=n;i++) k[i]=LLONG_MIN;
        for(ll len=L;len<=R;len++)
            for(ll l=1,r,sum;l+len-1<=n;l++){
                r=l+len-1;
                sum=pre[r]-pre[l-1];
                for(ll i=l;i<=r;i++) k[i]=max(k[i],sum);
            }
        ans=0;
        for(ll i=1;i<=n;i++) ans^=(i*k[i]);
        printf("%llu\n",ans);
    }
    return 0;
}
/*
- 09:23
After reading all the problems, I decide to write T4 first.

- 09:34
Finish 5pts.
7s on data2.

- 09:48
Trying to get another 10 pts but failed.
Maybe try again later.

- 12:05
Last(less than) one hour.
Can I get the last 10 pts?

- 12:18
MLE.
I give up.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,q,a[50005],k[50005],pre[50005],L,R;
ll dp[3005][3005];
//ll st[3005][3005][13];
ull ans;
inline ll Getsum(ll l,ll r){
    return pre[r]-pre[l-1];
}
inline ll query(ll ps,ll l,ll r){
    ll maxa=LLONG_MIN;
    for(ll i=l;i<=r;i++) maxa=max(maxa,dp[ps][i]);
    return maxa;
}
int main(){
    freopen("data.in","r",stdin);
    //freopen("data.out","w",stdout);
    scanf("%lld",&n);
    for(ll i=1;i<=n;i++) scanf("%lld",a+i),pre[i]=pre[i-1]+a[i];

    for(ll i=1;i<=n;i++)
        for(ll j=1;j<=n && i+j-1<=n;j++)
            dp[i][j]=dp[i][j-1]+a[i+j-1];//dp[i][j] -> i,i+1,...,i+j-1 , j ge shu in total.
    scanf("%lld",&q);
    while(q--){
        scanf("%lld %lld",&L,&R);
        for(ll i=1;i<=n;i++) k[i]=LLONG_MIN;
        for(ll id=1;id<=n;id++)
            for(ll l=0;l<R && id-l>=1;l++){
                //sum from id-l to id+?;
                ll res=pre[id]-pre[id-l-1]+a[id];//on left there are (l+1) ge shu.
                ll rmin=max(L-(l+1),0ll),rmax=R-(l+1);//r -> you bian you r ge shu.
                res+=query(id+1,rmin,rmax);
                k[id]=max(k[id],res);
            }
        ans=0;
        for(ll i=1;i<=n;i++) ans^=(i*k[i]);
        printf("%llu\n",ans);
    }
    return 0;
}
*/
