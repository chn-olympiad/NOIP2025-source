#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,ans;
int a,b;
struct duo{
    int w1,w2;
} w[N];
bool cmp1(duo t1,duo t2){return t1.w1+t1.w2<t2.w1+t2.w2;}
bool cmp2(duo t1,duo t2){return t1.w1<t2.w1;}
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>n>>m;
    for (int i=1; i<=n; ++i) cin>>a>>b,w[i]={a,b};
    sort(w+1,w+1+n,cmp1);
    duo D=w[1];
    int x=D.w1+D.w2;
    ans=m/x+m/x,m=m%x;
    sort(w+1,w+1+n,cmp2);
    int i=1;
    while (m>=w[i].w1) {
        m-=w[i].w1,++i,++ans;
    }
    cout<<ans;
    return 0;
}
