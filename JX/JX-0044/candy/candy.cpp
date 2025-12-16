#include<bits/stdc++.h>
using namespace std;

#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(r);i>=(l);--i)
#define pr pair<int,int>
#define fi first
#define se second
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define bg(x) (x).begin()
#define ed(x) (x).end()
#define sz(x) (int)(x).size()

#define N 102511
#define int long long

int n,m,a[N][2],mn;
bitset<N>f;

inline bool chk(int mid){
    int c=0;
    if(mid>n){
        c=(mid-n-1)/2+1;
    }
    int re=c*mn;

    if(re>m){
        return 0;
    }

    int num=mid-c*2;
    priority_queue<pr,vector<pr>,greater<pr>>q;

    rep(i,1,n){
        f[i]=0;
    }

    if(num&1){
        int ad=1e10,p=0;
        rep(i,1,n){
            if(a[i][0]<ad){
                ad=a[i][0];
                p=i;
            }
        }
        re+=ad;
        f[p]=!f[p];
    }

    rep(i,1,n){
        q.push({a[i][f[i]],i});
    }

    while(num-2>=0){
        auto [c,i]=q.top();
        q.pop();
        auto [d,j]=q.top();
        q.pop();

        if(c+d<mn){
            num-=2;
            re+=c+d;
            f[i]=!f[i];
            f[j]=!f[j];
            q.push({a[i][f[i]],i});
            q.push({a[j][f[j]],j});
        }
        else{
            num-=2;
            re+=mn;
            q.push({a[i][f[i]],i});
            q.push({a[j][f[j]],j});
        }
    }

    return re<=m;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>n>>m;

    mn=1e18;

    rep(i,1,n){
        cin>>a[i][0]>>a[i][1];
        mn=min(mn,a[i][0]+a[i][1]);
    }

    if(n==1){
        int c=(m/mn)*2;
        m%=mn;
        if(m>=a[1][0]){
            c++;
        }

        cout<<c<<'\n';

        return 0;
    }

    int l=0,r=m,ans=0;

    while(l<=r){
        int mid=(l+r)>>1;

        if(chk(mid)){
            ans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }

    cout<<ans<<'\n';

    /*
    g++ candy.cpp -o candy -O2 -std=c++14 -Wall -Wextra -Wshadow
    */

    return 0;
}