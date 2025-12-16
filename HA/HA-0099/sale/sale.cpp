#include<bits/stdc++.h>

using namespace std;

#define maxn 100005
#define ll long long
#define mod 998244353

ll qpow(ll a,ll b) {
    ll res=1;
    while(b) {
        if(a&1) res=res*a%mod;
        a=a*a%mod;
        a>>=1;
    }
    return res;
}

int c,t;

int n,m,a[maxn],ans;

int zrt[maxn];
int an1[maxn],an2[maxn];
struct nd {
    int i,a,c;
    bool operator<(const nd &oth)const {
        if(a*oth.c==oth.a*c) {
            if(a==oth.a) return i<oth.i;
            return a>oth.a;
        }
        return a*oth.c>oth.a*c;
    }
} gg[maxn];
bool cmp(int a,int b) {
    return a>b;
}
bool check() {
    int pp1=0,pp2=0;
    for(int i=1; i<=n; i++) {
        gg[i]= {i,a[i],zrt[i]};
        if(zrt[i]==2) {
            an2[++pp2] = a[i];
        } else {
            an1[++pp1] = a[i];
        }
    }
    sort(gg+1,gg+n+1);
    sort(an2+1,an2+pp2+1,cmp);
    an2[pp2+1]=-1;
    sort(an1+1,an1+pp1+1,cmp);
    an1[pp1+1]=0;
    int tans=0,w=m,rp1=1,rp2=1;
    while(w) {
        if(w==1) {
            tans+=an1[rp1];
            break;
        } else if(an2[rp2]>=an1[rp1]+an1[rp1+1]) {
            w-=2;
            tans+=an2[rp2++];
        } else {
            w-=1;
            tans+=an1[rp1++];
        }
        if(rp1>pp1&&rp2>pp2) break;
    }
    int rans=0;
    w=m;
    for(int i=1; i<=n&&w; i++) {
        if(w>=gg[i].c) {
            rans+=gg[i].a;
            w-=gg[i].c;
        }
    }
    // for(int i=1;i<=n;i++) cout<<zrt[i]<<' '<<an1[i]<<' '<<an2[i]<<'\n';
    // cout<<tans<<' '<<rans<<'\n';
    return rans==tans;
}
void gtp(int i) {
    if(i>n) {
        if(check()) ans++;
        // cout<<ans<<'\n';
        return;
    }
    zrt[i] = 1;
    gtp(i+1);
    zrt[i] = 2;
    gtp(i+1);
}

signed main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--) {
        cin>>n>>m;
        for(int i=1; i<=n; i++) cin>>a[i];
        if(c<=6) {
            ans=0;
            gtp(1);
            cout<<ans<<'\n';
        } else {
            cout<<qpow(2,n)<<'\n';
        }
    }
    return 0;
}

// -O2 -std=c++14 -static -Wall -Wextra
// 9:32 饿了，想吃东西
// 11:00  怀疑 T3 结论题喵
// 11:50  如对,20pts

/*                                                                                                    *
 *              ******************                    ***                ********************         *
 *                       **                        ***   ***             *                  *         *
 *                     **                       ***         ***          *   *              *         *
 *                   **  *  **               ***      ****     ***           *************            *
 *                 **    *    **                                             *                        *
 *                       *                         *********                 *************            *
 *                       *                            *                                  *            *
 *                       *                           *    *                  *************            *
 *                                                  ********                             *            *
 *                                                                                     ***            *
 *                                                                                                    *
 *                                                                                                    *
 *                                                                                                    *
 *                                                                                                    *
 *                                                                                                    */
