#include<bits/stdc++.h>
// #define int long long
#define ll long long
#define ld double
#define PII pair<int,int>
#define ull unsigned long long
#define chkmax(a,b) a=max(a,b)
#define chkmin(a,b) a=min(a,b)
#define rep(k,l,r) for(int k=l;k<=r;++k)
#define per(k,r,l) for(int k=r;k>=l;--k)
#define cl(f,x) memset(f,x,sizeof(f))
#define popcount(x) __builtin_popcount(x)
#define lg(x) (31-__builtin_clz(x))
using namespace std;
void file_IO() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int N=5e4+5;
int a[N],n,L,R;
ll ans[N],b[N],c[N];
pair<ll,int> vl[N],vr[N];
int pre[N],suf[N];
void init() {
    scanf("%d",&n);
    rep(i,1,n)
        scanf("%d",&a[i]);
}
void solve(int l,int r) {
    if(r-l<L)
        return;
    if(l==r) {
        chkmax(ans[l],(ll)a[l]);
        return;
    }
    int mid=(l+r)>>1;
    solve(l,mid);
    solve(mid+1,r);
    // fprintf(stderr,"solve [%d,%d]\n",l,r);
    b[mid+1]=0;
    per(i,mid,l)
        b[i]=b[i+1]+a[i];
    c[mid]=0;
    rep(i,mid+1,r)
        c[i]=c[i-1]+a[i];
    deque<int> ql,qr;
    rep(i,max(l,mid-R),min(mid,mid-L)) {
        while(!ql.empty()&&b[ql.back()]<b[i])
            ql.pop_back();
        ql.push_back(i);
    }
    rep(i,mid+1,r) {
        while(!ql.empty()&&ql.front()<i-R)
            ql.pop_front();
        if(i-L>=l&&i-L<=mid) {
            while(!ql.empty()&&b[ql.back()]<b[i-L])
                ql.pop_back();
            ql.push_back(i-L);
        }
        if(!ql.empty())
            vr[i]=make_pair(b[ql.front()]+c[i],ql.front());
        else
            vr[i]=make_pair(-INFLL,0);
    }
    per(i,min(r,mid+1+R),max(mid+1,mid+1+L)) {
        while(!qr.empty()&&c[qr.back()]<c[i])
            qr.pop_back();
        qr.push_back(i);
    }
    per(i,mid,l) {
        while(!qr.empty()&&qr.front()>i+R)
            qr.pop_front();
        if(i+L>=mid+1&&i+L<=r) {
            while(!qr.empty()&&c[qr.back()]<c[i+L])
                qr.pop_back();
            qr.push_back(i+L);
        }
        if(!qr.empty())
            vl[i]=make_pair(b[i]+c[qr.front()],qr.front());
        else
            vl[i]=make_pair(-INFLL,0);
    }
    vl[0]=vr[0]=make_pair(-INFLL,0);
    pre[l-1]=0;
    rep(i,l,mid) {
        // fprintf(stderr,"vl of %d = (%lld,%d)\n",i,vl[i].first,vl[i].second);
        if(vl[i]>vl[pre[i-1]])
            pre[i]=i;
        else
            pre[i]=pre[i-1];
    }
    suf[r+1]=0;
    per(i,r,mid+1) {
        // fprintf(stderr,"vr of %d = (%lld,%d)\n",i,vr[i].first,vr[i].second);
        if(vr[i]>vr[suf[i+1]])
            suf[i]=i;
        else
            suf[i]=suf[i+1];
    }
    int _l=mid,_r=mid+1;
    while(_l!=l-1||_r!=r+1) {
        int tl=pre[_l],tr=suf[_r];
        if(vl[tl].first==-INFLL&&vr[tr].first==-INFLL)
            break;
        if(vl[tl]>vr[tr]) {
            rep(i,tl,_l)
                chkmax(ans[i],vl[tl].first);
            rep(i,_r,vl[tl].second)
                chkmax(ans[i],vl[tl].first);
            // fprintf(stderr,"[%d,%d] = %lld\n",tl,vl[tl].second,vl[tl].first);
            _l=tl-1;
            chkmax(r,vl[tl].second+1);
        } else {
            rep(i,_r,tr)
                chkmax(ans[i],vr[tr].first);
            rep(i,vr[tr].second,_l)
                chkmax(ans[i],vr[tr].first);
            // fprintf(stderr,"[%d,%d] = %lld\n",vr[tr].second,tr,vr[tr].first);
            chkmin(l,vr[tr].second-1);
            _r=tr+1;
        }
    }
}
void solve() {
    scanf("%d%d",&L,&R);
    --L; --R;
    rep(i,1,n)
        ans[i]=-INFLL;
    solve(1,n);
    ull res=0;
    rep(i,1,n)
        res^=((ull)i)*((ull)ans[i])
        // ,fprintf(stderr,"answer of %d = %lld\n",i,ans[i])
        ;
    printf("%llu\n",res);
}
bool M2;
// g++ query.cpp -std=c++14 -O2 -Wall -o query
signed main() {
    file_IO();
    init();
    int testcase=1;
    scanf("%d",&testcase);
    while(testcase--)
        solve();
    fprintf(stderr,"used time = %d\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    fprintf(stderr,"used memory = %d\n",(signed)((&M2-&M1)/1024/1024));
    return 0;
}