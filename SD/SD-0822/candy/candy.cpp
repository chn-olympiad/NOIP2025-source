#include <iostream>
#include <cstdio>
#include <queue>
#include <algorithm>
#include <vector>
using namespace std;
const int N=1e5+10;
int x[N],y[N],n;
long long dp[110][110],f[10010],ans,m,iMax;
priority_queue<int,vector<int>,greater<int> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy4.in","r",stdin);
//	freopen("candy4.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
//	cout<<"&*^&%"<<"\n";
	bool fl=true; 
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) fl=false;
	}
	if(fl){
		for(int i=1;i<=n;i++){
			for(int j=x[i];j<=m;j++){
				f[j]=max(f[j-x[i]]+1,f[j]);
			} 
		}
		for(int i=0;i<=m;i++) ans=max(ans,f[i]);
		cout<<ans;
		return 0;
	}
	else if(n<=100&&m<=100){
		for(int i=1;i<=n;i++){
			int sum=0;
			for(int j=0;j<=m;j++){
				//当前取多少个 
				if(j!=0) sum+=((j%2==0)?y[i]:x[i]);
				for(int k=0;k<=m;k++){
					//上一次用了多少元 
					if(k+sum>m) break;
					dp[i][k+sum]=max(dp[i-1][k]+j,dp[i][k+sum]);
				}
			}
		}
		for(int i=0;i<=m;i++) ans=max(ans,dp[n][i]);
		cout<<ans;
	}
	else{
		for(int i=1;i<=n;i++){
		q.push(x[i]);
		iMax=max(iMax,1ll*(x[i]+y[i]));
	}
	while(!q.empty()){
		int now1=q.top();
		q.pop();
		int now2=q.top();
		q.pop();
		if(now1+now2>iMax||m<(now1+now2)){
			q.push(now1),q.push(now2);
			break;
		}
		m-=(now1+now2);
		ans+=2;
	}
	ans+=m/iMax*2;
	m=m%iMax;
	int now=q.top();
	if(m>=now) ans++;
	cout<<ans;
	}
	return 0;
} 
