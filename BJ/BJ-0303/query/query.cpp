#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
#define ull unsigned long long
#define LL long long
namespace sjr3065335594 {

int n,a[N],q,L[N],R[N],l2[N],mx,mn=100000;
LL sum[N];
vector<int>res[N];
LL st[N][18];
vector<LL> s[N][18];
LL query(int l,int r) {
    int k=l2[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
LL query2(int l,int r,int d) {
    int k=l2[r-l+1];
    return max(s[d][k][l],s[d][k][r-(1<<k)+1]);
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    l2[1]=0;
    for(int i=2;i<=n;i++)l2[i]=l2[i>>1]+1;
    for(int i=1;i<=n;i++)
        cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=q;i++)
        cin>>L[i]>>R[i],mx=max(mx,R[i]),mn=min(mn,L[i]);
    for(int len=mn;len<=mx;len++) {
        int siz=n-len+1;
        for(int i=1;i<=siz;i++)st[i][0]=sum[i+len-1]-sum[i-1];
        for(int j=1;(1<<j)<=siz;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        for(int i=1;i<=n;i++) {
            int l=max(i-len+1,1),r=min(i,siz);
            res[i].push_back(query(l,r));
            //cerr<<len<<' '<<i<<' '<<query(l,r)<<'\n';
        }
    }
    //cerr<<"qwq";
    int siz=mx-mn+1;
    for(int i=1;i<=n;i++) {
        for(int j=0;j<siz;j++)
            s[i][0].push_back(res[i][j]);
        for(int k=1;(1<<k)<=siz;k++)
            for(int j=0;j+(1<<k)-1<siz;j++)
                s[i][k].push_back(max(s[i][k-1][j],s[i][k-1][j+(1<<(k-1))]));
    }
    for(int i=1;i<=q;i++) {
        ull ans=0;
        for(int j=1;j<=n;j++) {
            LL w=query2(L[i]-mn,R[i]-mn,j);
            //cerr<<w<<'\n';
            ans^=1ull*w*j;
        }
        cout<<ans<<'\n';
    }
    return 0;
}

}

int main() {
    return sjr3065335594::main();
}
