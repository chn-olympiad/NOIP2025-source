#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define cmin(a,b) a=min(a,b)
#define cmax(a,b) a=max(a,b)
#define pb push_back
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memse(a,x,sizeof(a))
#define btp __builtin_popcout

using namespace std;

const int N(5e4+5);

int n,a[N],lenL,lenR,Q[N],stk[N],ans[N],st[N][20],num[N];
struct node{
    int x,v;
}A[N],B[N];

void solve(){
    cin>>lenL>>lenR;
    for(int i=1;i<=n;i++) ans[i]=-inf,A[i].x=B[i].x=0,a[i]=a[i-1]+num[i];
    for(int i=lenL,l=1,r=0;i<=n;i++){
        while(l<=r&&i-Q[l]>lenR) l++;
        int p=-1;
        while(l<=r&&a[Q[r]]>a[i-lenL]){
            A[Q[r]]={lenL,a[i]-a[p]};
            r--;
        }
        Q[++r]=i-lenL;
        B[i]={Q[l]+1,a[i]-a[Q[l]]};
    }    
    for(int i=1,tp=0;i<=n;i++){
        while(tp&&A[stk[tp]].x<i) tp--;
        if(A[i].x){
            // cout<<A[i].x<<' '<<A[i].v<<'\n';
            if(tp) assert(A[stk[tp]].x>=A[i].x);
            if(!tp||A[stk[tp]].v<A[i].v) stk[++tp]=i;
        }
        if(tp) cmax(ans[i],A[stk[tp]].v);
    }
    for(int i=n,l=1,r=0;i;i--){
        while(l<=r&&B[Q[l]].x>i) l++;
        if(B[i].x){
            while(l<=r&&B[Q[r]].v<B[i].v) r--;
            Q[++r]=i;
        }
        if(l<=r) cmax(ans[i],B[Q[l]].v);
    }
    reverse(num+1,num+n+1);
    for(int i=1;i<=n;i++) A[i].x=B[i].x=0,a[i]=a[i-1]+num[i];
    for(int i=lenL,l=1,r=0;i<=n;i++){
        while(l<=r&&i-Q[l]>lenR) l++;
        int p=-1;
        while(l<=r&&a[Q[r]]>a[i-lenL]){
            A[Q[r]]={lenL,a[i]-a[p]};
            r--;
        }
        Q[++r]=i-lenL;
        B[i]={Q[l]+1,a[i]-a[Q[l]]};
    }   
    for(int i=1,tp=0;i<=n;i++){
        while(tp&&A[stk[tp]].x<i) tp--;
        if(A[i].x){
            if(!tp||A[stk[tp]].v<A[i].v) stk[++tp]=i;
        }
        if(tp) cmax(ans[n-i+1],A[stk[tp]].v);
    }
    for(int i=n,l=1,r=0;i;i--){
        while(l<=r&&B[Q[l]].x>i) l++;
        if(B[i].x){
            while(l<=r&&B[Q[r]].v<B[i].v) r--;
            Q[++r]=i;
        }
        if(l<=r) cmax(ans[n-i+1],B[Q[l]].v);
    }
    reverse(num+1,num+n+1);
    unsigned int res=0;
    for(int i=1;i<=n;i++){
        res^=1ull*i*ans[i];
        // cout<<ans[i]<<'\n';
    }
    cout<<res<<'\n';
    // exit(0);
}

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>num[i];
    }
    int q;cin>>q;
    while(q--) solve();
    return 0;
}