#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[50005],sum[50005][20];
struct node{
    int l,r,v;
    bool friend operator < (const node &A,const node &B){
        return A.v<B.v;
    }
};
priority_queue<node> q;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i][0]=sum[i-1][0]+a[i];
    }
    for(int i=1;i<=18;i++){
        for(int j=1;j<=n;j++){
            if(j+(1<<i)-1>n) break;
            sum[j][i]=max(sum[j][i-1],sum[j+(1<<(i-1))][i-1]);
        }
    }
    int Q,l,r;
    cin>>Q;
    while(Q--){
        cin>>l>>r;
        if(l==r){
            unsigned long long ans=0;
            while(!q.empty()) q.pop();
            for(int i=1;i<=n;i++){
                while(!q.empty()&&q.top().r<i) q.pop();
                if(i+l-1<=n) q.push({i,i+l-1,sum[i+l-1][0]-sum[i-1][0]});
                ans^=i*q.top().v;
            }
            cout<<ans<<'\n';
            continue;
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            int maxs=-1e18;
            for(int j=max(1ll,i-r+1);j<=i;j++){
                int mi=max(i,j+l-1),ma=min(n,j+r-1);
                if(mi>ma) continue;
                int k=log2(ma-mi+1);
                int mmaxs=max(sum[mi][k],sum[ma-(1<<k)+1][k]);
                maxs=max(maxs,mmaxs-sum[j-1][0]);
            }
            ans^=i*maxs;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
