#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define fi first
#define se second
#define Il inline
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef double db;
const int N=1e5,Inf=1e18;
const db eps=1e-9;

// bool P1;

mt19937 rnd(time(0));
Il int rint(int l,int r){
    return rnd()%(r-l+1)+l;
}

int n,x,sm[N+5],mn=Inf,ans;
pii a[N+5];

// bool P2;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i].fi>>a[i].se,mn=min(mn,a[i].fi+a[i].se);
    }
    sort(a+1,a+n+1),ans=(x/mn)<<1ll;
    for(int i=1;i<=n;i++){
        sm[i]=sm[i-1]+a[i].fi;
        if(x<sm[i])break;
        int t=x-sm[i];
        ans=max(ans,((t/mn)<<1ll)+i);
    }
    cout<<ans;
    return 0;
}