#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=5e4+10,M=1e4+10;
int f[N][1025],a[N],s[N];
struct node {int l,r;}Q[N];

priority_queue<pair<int,int> > qu;

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(f,-0x3f,sizeof f);
    int n;cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    int q;cin>>q;int mxr=0;
    for(int i=1;i<=q;i++) {
        cin>>Q[i].l>>Q[i].r;
        mxr=max(mxr,Q[i].r);
    }
    for(int i=1;i<=mxr;i++) {
        while(!qu.empty()) qu.pop();
        for(int j=1;j<=n;j++) {
            if(j+i-1<=n) qu.push({s[j+i-1]-s[j-1],j+i-1});
            while(qu.top().second<j) qu.pop();
            int v=qu.top().first;
            for(int k=1;k<=q;k++) {
                if(Q[k].l<=i && i<=Q[k].r) f[j][k]=max(f[j][k],v);
            }
        }
    }
    for(int i=1;i<=q;i++) {
        unsigned long long ret=0;
        for(int j=1;j<=n;j++) {
            // cout<<f[j][i]<<' ';
            unsigned long long v=f[j][i]*j;
            ret^=v;
        }cout<<ret<<endl;
    }
}