#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define TIMESTAMP cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC<<"s"<<endl;
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=a.begin();it!=a.end();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])
#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

typedef pair<int,int> pii;

const int N=100005;

int n,m,sumx;
int ans;

struct node {
    int x,y;
    friend bool operator < (const node& a,const node& b) {
        return a.x+a.y<b.x+b.y;
    }
} arr[N];

bool cmp(const node& a,const node& b) {
    return a.x<b.x;
}

i32 main() {
    FRR("candy.in");
    FRW("candy.out");
    scanf("%lld %lld",&n,&m);
    _rep(i,1,n) {
        int x,y;
        scanf("%lld %lld",&x,&y);
        arr[i]={x,y};
    }
    sort(arr+1,arr+1+n);
    int g=arr[1].x+arr[1].y;
    _rep(i,1,n) sumx+=arr[i].x;
    sort(arr+1,arr+1+n,cmp);
    ans=max(ans,m/g*2);
    _rep(i,1,n) {
        m-=arr[i].x;
        if (m<0) break;
        ans=max(ans,m/g*2+i);
    }
    printf("%lld",ans);
    return 0;
}