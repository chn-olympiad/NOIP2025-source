#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int dp[1005][1005][25];
struct node{
    int a,i;
    double w;
}x[1005];
bool cmp(node a,node b){
    return a.w>b.w;
}
bool cmp1(node a,node b){
    return a.a>b.a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int _m=m;
        int len=1<<n,ans=0;
        int cnt[len+5]={0};
        for(int i=1;i<=n;i++){
            cin>>x[i].a;
            x[i].i=i;
        }
        for(int i=0;i<len;i++){
			for(int j=1;j<=n;j++){
				for(int k=(i&(1<<(j-1)))+1;k<=m;k++){
					dp[i][j][k]=max(dp[i][j-1][k-(i&(1<<(x[j].i-1)))-1]+x[j].a,dp[i][j-1][k]);
				}
			}
            for(int j=1;j<=n;j++){
                x[j].w=(double)(x[j].a/(((i>>(x[j].i-1))&1)+1))*1.0;
            }
            sort(x+1,x+1+n,cmp1);
            sort(x+1,x+1+n,cmp);
            for(int j=1;j<=n;j++){
                if(m>=((i>>(x[j].i-1))&1)+1){
                    cnt[i]+=x[j].a;
                    m=m-((i>>(x[j].i-1))&1)-1;
                }
            }
        }
        for(int i=0;i<len;i++){
            if(cnt[i]==dp[i][n][_m]) ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
