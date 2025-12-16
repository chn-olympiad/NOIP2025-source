#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct Node{
    int x,y;
}c[N];
bool cmp(Node a,Node b){
    return a.x<b.x;
}
int n,m,tot,ans,minn=1e18+10,maxy=0,minid=-1,dp[10010];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    bool f=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if(c[i].x!=c[i].y)f=0;
        if(minn>(c[i].x+c[i].y) or (minn==c[i].x+c[i].y and maxy<c[i].y)){
            minn=(c[i].x+c[i].y);
            maxy=c[i].y;
            minid=i;
        }
    }
    if(m<=10000){
        for(int i=1;i<=n;i++){
            for(int j=m;j>=c[i].x;j--){
                dp[j]=max(dp[j],dp[j-c[i].x]+1);
            }
            for(int j=c[i].x+c[i].y;j<=m;j++){
                dp[j]=max(dp[j],dp[j-c[i].x-c[i].y]+2);
            }
        }
        cout<<dp[m]<<endl;
        return 0;
    }
    if(f){
        minn/=2;
        cout<<m/minn<<endl;
        return 0;
    }
    ans=m/minn*2;
    m=m%minn;
    int p=1,sum=m/minn,cnt=0;
    sort(c+1,c+n+1,cmp);
    for(int i=1;i<n;i+=2){
        if(c[i].x+c[i+1].x<=minn){
            p=i+2;
            m=m+minn-(c[i].x+c[i+1].x);
            cnt++;
        }
        else break;
        if(cnt==sum)break;
    }
    sum-=cnt;
    f=1;
    //if(p==minid)p++;
    //if(sum>0 and p<=n and c[p].x<=c[minid].y){
    //    m=m+c[minid].y-c[p].x;
    //    f=0;
    //}
    ans+=m/minn*2;
    m%=minn;
    if(f==1 and m>=c[minid].x){
        ans++;
    }
    if(f==0 and m>=c[minid].y){
        ans++;
    }
    cout<<ans<<endl;
    return 0;
}
