#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;

const int N=50005;
int n,q;
int pre[N],a[N];
int st[N][21],lg2[N];

int query(int l,int r){
    int s=lg2[r-l+1];
    return min(st[l][s],st[r-(1<<s)+1][s]);
}

ull solve(int x,int l,int r){
    int mx=0;
    for(int i=x;i<=min(n,x+r-1);i++){
        int askl=max(0ll,i-r),askr=min(i-l,x-1);
        if(askl>askr)continue;
        if(i==x)mx=pre[i]-query(askl,askr);
        else mx=max(mx,pre[i]-query(askl,askr));
    }
    ull mmm=mx;
    return mmm;
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        st[i][0]=pre[i];
    }
    for(int i=2;i<=n;i++)
        lg2[i]=lg2[i/2]+1;
    st[0][0]=0;
    for(int j=1;j<=17;j++)
        for(int i=0;i+(1<<j)-1<=n;i++)
            st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ull ans=0;
        for(ull i=1;i<=n;i++)
            ans^=(i*(ull)solve(i,l,r));
        cout<<ans<<'\n';
    }
}
