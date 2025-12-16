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

#define N 3005
#define int long long
#define ull unsigned long long

int n,m,a[N],ans[N][N],tmp[N];

struct segt{
    #define mid ((l+r)>>1)

    int mx[N<<2],tg[N<<2];
    bitset<(N<<2)>f;

    inline void un(int k){
        mx[k]=max(mx[k*2],mx[k*2+1]);
    }

    inline void build(int k,int l,int r){
        tg[k]=-1e18;
        f[k]=0;
        if(l==r){
            mx[k]=-1e18;
            return;
        }
        build(k*2,l,mid);
        build(k*2+1,mid+1,r);
        un(k);
    }

    inline void addt(int k,int d){
        mx[k]=max(mx[k],d);
        tg[k]=max(tg[k],d);
        f[k]=1;
    }

    inline void pd(int k){
        if(f[k]){
            addt(k*2,tg[k]);
            addt(k*2+1,tg[k]);
            tg[k]=-1e18;
            f[k]=0;
        }
    }

    inline void upd(int k,int l,int r,int L,int R,int d){
        if(L<=l&&R>=r){
            addt(k,d);
            return;
        }
        pd(k);

        if(L<=mid){
            upd(k*2,l,mid,L,R,d);
        }
        if(R>mid){
            upd(k*2+1,mid+1,r,L,R,d);
        }

        un(k);
    }

    inline int ask(int k,int l,int r,int p){
        if(l==r){
            return mx[k];
        }
        pd(k);

        if(p<=mid){
            return ask(k*2,l,mid,p);
        }
        return ask(k*2+1,mid+1,r,p);
    }

    #undef mid
}t[N];

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>n;

    rep(i,1,n){
        cin>>a[i];
        a[i]+=a[i-1];
    }

    rep(len,1,n){
        int pre=-1e18;
        t[len].build(1,1,n);

        rep(l,1,n-len+1){
            int r=l+len-1;
            int s=a[r]-a[l-1];

            if(s<pre){
                t[len].upd(1,1,n,r,r,s);
            }
            else{
                t[len].upd(1,1,n,l,r,s);
            }

            pre=s;
        }
    }

    rep(len,1,n){
        rep(i,1,n){
            ans[i][len]=t[len].ask(1,1,n,i);
        }
    }

    cin>>m;

    rep(sb,1,m){
        int l,r;
        cin>>l>>r;

        rep(i,1,n){
            tmp[i]=-1e18;
        }

        rep(len,l,r){
            rep(i,1,n){
                tmp[i]=max(tmp[i],ans[i][len]);
            }
        }

        ull out=0;

        rep(i,1,n){
            out^=(ull)tmp[i]*i;
        }

        cout<<out<<'\n';
    }

    /*
    g++ query.cpp -o query -O2 -std=c++14 -Wall -Wextra -Wshadow
    */

    return 0;
}