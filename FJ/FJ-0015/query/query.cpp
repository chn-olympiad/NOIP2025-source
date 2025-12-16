#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pb push_back
#define R read<int>()
#define fi first
#define se second
using namespace std;
template <typename T> inline T read(){
    T x=0,fl=1; char c=getchar();
    while(c<'0'||c>'9') (c=='-'?fl=-1:1),c=getchar();
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*fl;
}
const int inf=0x3f3f3f3f,N=50005;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,q,b[N];
ll s[N],st[N][20];
ll ask(int l,int r){
    if(l>n||l>r) return -INF;
    int lg=__lg(r-l+1);
    return max(st[l][lg],st[r-(1<<lg)+1][lg]);
}
void solve1(){
    for(int i=n;i;i--){
        st[i][0]=s[i];
        for(int j=1;i+(1<<j-1)<=n;j++)
            st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
    }
    for(int ql,qr;q--;){
        ql=R,qr=R;
        ull res=0;
        for(int i=1;i<=n;i++){
            ll ans=-INF;
            for(int l=1;l<=i&&l+ql-1<=n;l++)
                ans=max(ans,ask(max(l+ql-1,i),min(l+qr-1,n))-s[l-1]);
            // printf("%lld ",ans);
            res^=1ULL*ans*i;
        }
        printf("%llu\n",res);
    }
}
ll t[N],qwq[N];
deque<int> dq;
void solve2(){
    for(int ql,qr;q--;){
        ql=R,qr=R;
        fill(qwq+1,qwq+n+1,-INF);
        for(int o=ql;o<=qr;o++){
            for(int l=1;l+o-1<=n;l++)
                t[l]=s[l+o-1]-s[l-1];
            // dq=deque<int>();
            dq.clear();
            for(int i=1;i<=n;i++){
                if(i+o-1<=n){
                    while(dq.size()&&t[i]>=t[dq.back()]) dq.pop_back();
                    dq.push_back(i);
                }
                while(dq.front()<i-o+1) dq.pop_front();
                qwq[i]=max(qwq[i],t[dq.front()]);
            }
        }
        ull res=0;
        for(int i=1;i<=n;i++)
            res^=1ULL*qwq[i]*i;
        printf("%llu\n",res);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=R;
    for(int i=1;i<=n;i++) b[i]=R,s[i]=s[i-1]+b[i];
    q=R;
    if(q<=50&&n<=3000) solve1();
    else solve2();
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
    return 0;
}