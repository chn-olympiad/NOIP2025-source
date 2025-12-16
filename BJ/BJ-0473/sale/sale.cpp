#include<bits/stdc++.h>
using namespace std;
int c,T,n,m,a[50005],v,sum;
long long ans,dp[105];
int _;
struct xxs{
    int x,y,id,w;
}b[105];
bool cmp(xxs xx,xxs yy){
    if(xx.x!=yy.x) return xx.x>yy.x;
    else if(xx.y!=yy.y) return xx.y>yy.y;
    return xx.id<yy.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        sum=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=0;i<(1<<n);i++){
            _=i;
            v=m,ans=0;
            for(int j=1;j<=n;j++){
                if(_%2==1) b[j].w=2,b[j].x=a[j],b[j].y=b[j].x,b[j].id=j;
                else b[j].w=1,b[j].x=a[j]*2,b[j].y=a[j],b[j].id=j;
                _/=2;
            }
            sort(b+1,b+n+1,cmp);
            for(int j=0;j<=m;j++) dp[j]=-100000000000000;
            dp[0]=0;
            for(int j=1;j<=n;j++){
                if(b[j].w<=v) {
                    v-=b[j].w;
                    ans+=b[j].y;
                }
                if(b[j].w==1) b[j].x=b[j].y;
                for(int k=m;k>=b[j].w;k--){
                    dp[k]=max(dp[k],dp[k-b[j].w]+b[j].y);
                }
                for(int k=1;k<=m;k++){
                    dp[k]=max(dp[k-1],dp[k]);
                }
            }
            if(ans==dp[m]){
                sum++;
            }
        }
        cout<<sum<<'\n';
    }
    return 0;
}