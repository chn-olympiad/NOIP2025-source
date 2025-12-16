#include <bits/stdc++.h>
using namespace std;
const int N=5e4+10;
typedef long long ll;
typedef unsigned long long ull;

int n,q;
int a[N];
ll sum[N];
int lg[N];
int mn[20][N],mx[20][N];
int pre[N][2],nxt[N][2];
ll ans[N];

struct DSU{
    int fa[N];

    void clear(int n) {
        for(int i=1;i<=n;i++) fa[i]=i;
    }

    int get(int x) {
        if(fa[x]==x) return x;
        return fa[x]=get(fa[x]);
    }
}dsu;

int getmn(int l,int r) {
    int k=lg[r-l+1];
    if(sum[mn[k][l]]<sum[mn[k][r-(1<<k)+1]]) return mn[k][l];
    else return mn[k][r-(1<<k)+1];
}

int getmx(int l,int r) {
    int k=lg[r-l+1];
    if(sum[mx[k][l]]>sum[mx[k][r-(1<<k)+1]]) return mx[k][l];
    else return mx[k][r-(1<<k)+1];
}

vector<pair<int,int> > sort(vector<pair<ll,pair<int,int> > > arr) {
    vector<pair<int,int> > res;
    sort(arr.begin(),arr.end());
    for(auto i:arr) res.push_back(i.second);
    reverse(res.begin(),res.end());
    return res;
}

int main() {
    freopen("data.in","r",stdin);
    freopen("bf.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++) mn[0][i]=i-1,mx[0][i]=i;
    for(int i=1;i<=15;i++) {
        for(int j=1;j+(1<<i)<=n;j++) {
            if(sum[mn[i-1][j]]<sum[mn[i-1][j+(1<<i-1)]]) mn[i][j]=mn[i-1][j];
            else mn[i][j]=mn[i-1][j+(1<<i-1)];
            if(sum[mx[i-1][j]]>sum[mx[i-1][j+(1<<i-1)]]) mx[i][j]=mx[i-1][j];
            else mx[i][j]=mx[i-1][j+(1<<i-1)];
        }
    }
    for(int i=1;i<=n;i++) nxt[i][0]=nxt[i][1]=n+1;
    static int stk[N];
    int top=0;
    for(int i=1;i<=n;i++) {
        while(top && sum[i]>=sum[stk[top]]) {
            nxt[stk[top]][1]=i;
            top--;
        }
        stk[++top]=i;
    }
    top=0;
    for(int i=1;i<=n;i++) {
        while(top && sum[i]>sum[stk[top]]) {
            nxt[stk[top]][1]=i;
            top--;
        }
        pre[i][1]=stk[top];
        stk[++top]=i;
    }
    top=0;
    for(int i=1;i<=n;i++) {
        while(top && sum[i-1]<=sum[stk[top]-1]) {
            nxt[stk[top]][0]=i;
            top--;
        }
        stk[++top]=i;
    }
    top=0;
    for(int i=1;i<=n;i++) {
        while(top && sum[i-1]<sum[stk[top]-1]) {
            nxt[stk[top]][0]=i;
            top--;
        }
        pre[i][0]=stk[top];
        stk[++top]=i;
    }
    scanf("%d",&q);
    while(q--) {
        int l,r;
        scanf("%d%d",&l,&r);
        vector<pair<ll,pair<int,int> > > arr;
        for(int i=1;i<=n;i++) for(int j=i+l-1;j<=n && j<=i+r-1;j++) {
            arr.push_back({sum[j]-sum[i-1],{i,j}});
        }
        dsu.clear(n+1);
        vector<pair<int,int> > arrr=sort(arr);
        for(auto i:arrr) {
            int l=i.first,r=i.second;
            ll val=sum[r]-sum[l-1];
            while((l=dsu.get(l))<=r) {
                ans[l]=val;
                dsu.fa[l]=l+1;
            }
        }
        ull res=0;
        for(int i=1;i<=n;i++) res^=1ull*i*ans[i];
        printf("%llu\n",res);
    }
    return 0;
}
