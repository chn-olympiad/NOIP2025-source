#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

inline ll read(){
    ll x=0;char c=getchar();
    while (!isdigit(c))c=getchar();
    while (isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return x;
}
ll a[50005];
vector<ll> add[50005],del[50005];
ll st[18][50005],lg2[50005],x[50005];
ll q[50005],fr,bk,ans[50005];

inline ll getmx(ll l,ll r){
    ll k=lg2[r-l+1];
    return max(st[k][l],st[k][r-(1<<k)+1]);
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll n,Q;
    cin >> n;
    for (ll i=1;i<=n;i++){
        cin >> a[i];
        a[i]+=a[i-1];
        st[0][i]=a[i];
        if (i>1)lg2[i]=lg2[i>>1]+1;
    }
    for (ll i=1;i<=17;i++){
        for (ll j=1;j+(1<<i)-1<=n;j++){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
        }
    }
    cin >> Q;
    for (ll T=1;T<=Q;T++){
        ll l,r;
        cin >> l >> r;

        if (l==r){
            for (ll i=1;i<=n;i++)ans[i]=-1e18;
            for (ll i=l;i<=r;i++){
                for (ll j=1;j+i-1<=n;j++){
                    ll sm=a[j+i-1]-a[j-1];
                    x[j]=sm;
                }
                fr=1,bk=0;
               for (ll j=1;j<=n;j++){
                while (fr<=bk&&j-q[fr]+1>i)fr++;
                if (j+i-1<=n){
                    while (fr<=bk&&x[q[bk]]<x[j])bk--;
                    q[++bk]=j;
                }

                ans[j]=max(ans[j],x[q[fr]]);
               }
            }
            ull R=0;
            for (ll j=1;j<=n;j++){
                //cerr<<j<<":"<< ans[j]<<"\n";
                R^=1ull*j*ans[j];
            }
            cout<<R<<"\n";
        }else{
            ull R=0;
            for (ll j=1;j<=n;j++){
                ll ans=-1e18;
                for (ll k=max(1ll,j-r+1);k<=j;k++){
                    ll lb=k+l-1,rb=min(n,k+r-1);
                    lb=max(j,lb);
                    //cerr<<j<<","<<k<<","<<lb<<","<<rb<<"\n";
                    if (lb>rb)continue;
                    ans=max(ans,getmx(lb,rb)-a[k-1]);
                }
                //cerr<<j<<":"<< ans<<"\n";
                R^=1ull*j*ans;
            }
            cout<< R<<"\n";
        }

    }
    return 0;
}
