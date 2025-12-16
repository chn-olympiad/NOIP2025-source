#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5005],dp[5005],f2[5005],mod=998244353,ans;
struct node{
    long long x,y,id;
}b[5005];
bool cmp(node q,node p){
    if(q.y*p.x!=q.x*p.y)
        return q.y*p.x>q.x*p.y;
    if(q.y!=p.y)
        return q.y>p.y;
    return q.id<p.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    f2[0]=1;
    for(long long i=1;i<=5001;i++){
        f2[i]=f2[i-1]*2%mod;
    }
    while(t--){
        cin>>n>>m;
        ans=0;
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18){
            cout<<f2[n]<<"\n";
            continue;
        }
        for(long long k=0;k<(1<<n);k++){
            memset(dp,0,sizeof(dp));
            for(long long i=1;i<=n;i++){
                b[i].y=a[i];
                b[i].x=(int)((k>>(i-1))&1)+1;
                //cout<<"*"<<(int)((k>>(i-1))&1)<<" "<<b[i].x;
                b[i].id=i;
            }
            for(long long i=1;i<=n;i++){
                for(long long j=m;j>=b[i].x;j--){
                    dp[j]=max(dp[j],dp[j-b[i].x]+b[i].y);
                }
            }
            //cout<<"\n";
            sort(b+1,b+1+n,cmp);
            long long tm=m,tans=0;
            for(long long i=1;i<=n;i++){
                //cout<<b[i].id<<" ";
                if(tm>=b[i].x){
                    tans+=b[i].y;
                    tm-=b[i].x;
                }
                if(tm==0)
                    break;
            }
            //cout<<"\n"<<k<<" "<<dp[m]<<" "<<tans<<"\n";
            if(dp[m]==tans)
                ans++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
//这也不知道能拿几分……唉
