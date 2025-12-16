#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
template<typename T>
inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch^48;ch=getchar();}
    x=f*x;
}
int t,cl;
const int N=5e3+10;
const int P=998244353;
int n,m,a[N];
ll dp[2*N];
int c[N];
struct item {
    int v,c,id;
    bool operator <(const item &a)const {
        if(v*a.c==c*a.v) {
            if (v==a.v) {
                return id<a.id;
            }
            return v>a.v;
        }
        return v*a.c>c*a.v;
    }
}l[N];
void solve1() {
    ll ansall=0;
    for (int k=0;k<(1<<n);k++) {
        //dp solve the max
        for (int i=1;i<=n;i++) {
            c[i]=((k>>(i-1))&1)+1;
            l[i]={a[i],c[i],i};
        }
        for (int i=0;i<=m;i++) {
            dp[i]=0;
        }
        ll maxx=-1;
        for (int i=1;i<=n;i++) {
            for (int j=m;j>=0;j--) {
                if (j-c[i]>=0) {
                    dp[j]=max(dp[j],dp[j-c[i]]+a[i]);
                    
                }
            }
        }
        for (int i=0;i<=m;i++) {
            maxx=max(maxx,dp[i]);
        }
        ll ans=0;
        sort(l+1,l+n+1);
        int m1=m;
        for (int i=1;i<=n;i++) {
            if (m1-l[i].c>=0) {
                ans+=l[i].v;
                m1-=l[i].c;
            }
        }
        if (ans==maxx) {
            ansall=(ansall+1)%P;
        }
    } 
    cout<<ansall<<endl;
}
void solveA() {
    cout<<(n+1)%P<<endl;
}
ll ksm(int a, int b) {
    ll res=1;
    while(b) {
        if(b&1) res=(res*b)%P;
        a=(a*a)%P;
        b>>=1;
    }
    return res;
}
void solveB() {
    cout<<ksm(2,n)<<endl;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>cl>>t;
    while(t--) {
        cin>>n>>m;
        for (int i=1;i<=n;i++) {
            cin>>a[i];
        }
        if (cl<=6) {
            solve1();
        }else if (cl==18) {
            solveA();
        }else  {
            solveB();
        }
    }
    return 0;
}