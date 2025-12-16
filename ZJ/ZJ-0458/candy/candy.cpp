#include<bits/stdc++.h>
using namespace std;
#define ll long long

int n,m;
int dp[100005];//dp[i]代表在i元钱中能买到的最多的糖果数 
int w1[100005],w2[100005],c[100005];
int b[100005];

int minn=(1e9)+5;
int minn1=(1e9)+5;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	bool flag1,flag2;
	flag1=true;
	flag2=true;

	for(int i=0;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&w1[i],&w2[i]);
		
		if(w1[i]!=w2[i])flag1=false;
		if(w1[i]<w2[i])flag2=false;
		if(minn>w1[i])minn=w1[i];
		
		c[i]=w1[i]+w2[i];
		minn1=min(minn1,c[i]);
	}
	if(m>(1e4) && flag1){
		printf("%d\n",m/minn);
		return 0;
	}
	if(m<=(1e4)){
		for(int i=1;i<=n;i++){
			for(int j=c[i];j<=m;j++){
				dp[j]=max(dp[j-c[i]]+2,dp[j]);
			}
			for(int j=m;j>=w1[i];j--){
				dp[j]=max(dp[j-w1[i]]+1,dp[j]);
			}
		}
		printf("%d\n",dp[m]);
	}
	else{
		int ans=0;
		for(int i=1;i<=n;i++){
			b[i]=w1[i];
		}
		sort(b+1,b+1+n);
		int k=1;
		for(int i=2;i<=n;i++){
			if(b[i]+b[i-1]<minn1){
				ans+=2;
				m-=(b[i]+b[i-1]);
				i+=1;
				k=i;
			}
		}
		ans+=m/minn1*2;
		int las=m%minn1;
		for(int i=k;i<=n;i++){
			if(las<b[i])break;
			ans++;
			las-=b[i];
		}
		cout<<ans<<endl;
	}
}
