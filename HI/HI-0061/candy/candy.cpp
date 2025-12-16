#include <bits/stdc++.h>
using namespace std;
int n,minn=2e9,maxx=0,now;
long long m;
bool flag=true;
int dp[100202],x[110102],y[110220];
//bool vis[100202];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	//init 
    cin>>n>>m;
    
	
    for(int i=1;i<=n;i++){
    	cin>>x[i]>>y[i];
    	if(x[i]==y[i]) minn=min(minn,x[i]);
    	if(x[i]!=y[i]&&(x[i]<minn||y[i]<minn)) flag=false;
	}
	//memset(vis,0,sizeof(vis));
	//solve1
	if(flag){
		cout<<(m/minn)<<"\n";
		return 0;
	}
	//solve2
	memset(dp,-110,sizeof(dp));
	dp[m]=0;
	vector<int>li65;
	li65.push_back(m);
	for(int i=1;i<=n;i++){
		for(int j=0;j<li65.size();j++){
			int a=li65[j],b=0;
			now=x[i];
			while((a-now)>=0){
				b++;
				dp[a-now]=max(dp[li65[j]]+b,dp[a-now]);//a-=now
				maxx=max(maxx,dp[a-now]);
				a-=now;
				if (now==x[i]) now=y[i];
				else now=x[i];
			}
		}
		if(li65.size()==m+1) continue;//do not have to clear
		li65.clear();
		for(int j=m;j>0;j--){
			if(dp[j]>=0) li65.push_back(j);
		}
	}
    cout<<maxx<<endl;
	fclose(stdin);
	fclose(stdout);
    return 0;
}
