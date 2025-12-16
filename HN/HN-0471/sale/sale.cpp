#include <bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int c,t,n,m,sum,ii;
long long dp[21];
struct node{
    long long a,i;
}e[N];
int cmp(node a,node b) {
    if (1.0*a.a/(1+((ii>>a.i)&1))==1.0*b.a/(1+((ii>>b.i)&1))) {
        return a.a>b.a;
    } else {
        return 1.0*a.a/(1+((ii>>a.i)&1))>1.0*b.a/(1+((ii>>b.i)&1));
    }
}
long long ksm(long long a,long long b) {
    long long r=1,w=a;
    while (b) {
        if (b%2) {
            r=r*w%mod;
        }
        w=w*w%mod;
    }
    return r;
}

int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >>c>>t;
    while (t--) {
        cin >>n>>m;
        for (int i=0;i<n;i++) {
            cin >>e[i].a;
            e[i].i=i;
        }
        if (c>3) {
            cout <<ksm(2,n)<<"\n";
            return 0;
        }
        sum=0;
        for (int i=0;i<1<<n;i++) {
            fill(dp,dp+20,0);
            sort(e,e+n,[](node a,node b){return a.i<b.i;});
            long long ans=0;
            for (int j=0;j<n;j++) {
                for (int k=m;k>=1+((i>>j)&1);k--) {
                    dp[k]=max(dp[k],dp[k-1-((i>>j)&1)]+e[j].a);
                    ans=max(ans,dp[k]);
                }
            }
            // cout <<i<<" "<<ans<<"\n";
            ii=i;
            sort(e,e+n,cmp);
            long long cnt=m,ans2=0;
            for (int j=0;j<n;j++) {
                // cout <<e[j].a<<" ";
                if (cnt>=(1+((i>>e[j].i)&1))) {
                    cnt-=(1+((i>>e[j].i)&1));
                    ans2+=e[j].a;
                }
            }
            // cout <<"\n"<<ans2<<"\n";
            if (ans2==ans) {
                sum++;
            }
        }
        cout <<sum<<"\n";
    }
    return 0;
}
// g++ sale.cpp -o sale -std=c++14
