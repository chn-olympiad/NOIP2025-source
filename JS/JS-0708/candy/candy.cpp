#include <bits/stdc++.h>
using namespace std;
const int N=1e3+9,M=1e4+9;
struct Candy{
    long long val,num;
    bool operator<(Candy phs)const{
        if(val/num==phs.val/phs.num)return num<phs.num;
        return val/num>phs.val/phs.num;
    }
};
long long n,m,ans,x[N],y[N],dp[M];
priority_queue<Candy>q;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(n<=1e3&&m<=1e4){
        for(int i=1;i<=n;++i)cin>>x[i]>>y[i];
        for(int i=1;i<=n;++i){
            for(int j=x[i]+y[i];j<=m;++j){
                dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
            }
            for(int j=m;j>=x[i];--j){
                dp[j]=max(dp[j],dp[j-x[i]]+1);
            }
        }
        cout<<dp[m];
    }
    else{
        for(int i=1,X,Y;i<=n;++i){
            cin>>X>>Y;
            q.push((Candy){X,1});
            long long val=X+Y,num=2;
            while(val<=m){
                q.push((Candy){val,num});
                val*=2,num*=2;
            }
        }
        while(!q.empty()){
            Candy c=q.top();q.pop();
            if(c.val>m)continue;
            m-=c.val,ans+=c.num;
            if(m==0)break;
        }
        cout<<ans;
    }
    return 0;
}
