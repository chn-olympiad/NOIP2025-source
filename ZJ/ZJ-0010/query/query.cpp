#include <bits/stdc++.h>
using namespace std;
const int N=5e4+10;
const int B=1e5;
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

vector<pair<ll,pair<int,int> > >  sort(vector<pair<ll,pair<int,int> > > arr) {
    ll mx=0;
    for(auto &i:arr) i.first+=5e9,mx=max(mx,i.first);
    while(mx>0) {
        vector<pair<ll,pair<int,int> > > arrr(arr.size());
        static int cnt[B+10];
        for(int i=0;i<B;i++) cnt[i]=0;
        for(auto i:arr) cnt[i.first%B]++;
        for(int i=1;i<B;i++) cnt[i]+=cnt[i-1];
        for(int i=arr.size()-1;i>=0;i--) arrr[--cnt[arr[i].first%B]]={arr[i].first/B,arr[i].second};
        swap(arr,arrr);
        mx/=B;
    }
    reverse(arr.begin(),arr.end());
    return arr;
}

void solve(int L,int R,int l,int r,vector<pair<ll,pair<int,int> > > &arr) {
    if(R-L+1<l) return ;
    if(L==R) {
        arr.push_back({a[L],{L,L}});
        return ;
    }
    int mid=L+R>>1;
    static int nxtt[N];
    for(int i=max(L,mid+1-r+1);i<=mid && i+l-1<=R;i++) {
        int LL=max(mid+1,i+l-1),RR=min(R,i+r-1);
        if(pre[i][0]) LL=max(LL,pre[i][0]+r-1+1);
        if(LL<=RR) {
            int p=getmx(LL,RR);
            nxtt[i]=p;
            arr.push_back({sum[p]-sum[i-1],{i,p}});
        }
        else nxtt[i]=0;
    }
    for(int i=max(mid+1,L+l-1);i<=R && i-r+1<=mid;i++) {
        int LL=max(L,i-r+1),RR=min(mid,i-l+1);
        if(nxt[i][1]!=n+1) RR=min(RR,nxt[i][1]-r+1-1);
        if(LL<=RR) {
            int p=getmn(LL,RR)+1;
            if(nxtt[p]!=i) arr.push_back({sum[i]-sum[p-1],{p,i}});
        }
    }
    solve(L,mid,l,r,arr),solve(mid+1,R,l,r,arr);
}

int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++) mn[0][i]=i-1,mx[0][i]=i;
    for(int i=1;i<=15;i++) {
        for(int j=1;j+(1<<i)-1<=n;j++) {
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
        arr.reserve(n);
        solve(1,n,l,r,arr);
        dsu.clear(n+1);
        vector<pair<ll,pair<int,int> > > arrr=sort(arr);
        for(auto i:arrr) {
            int l=i.second.first,r=i.second.second;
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
