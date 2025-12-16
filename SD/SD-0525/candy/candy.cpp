#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int max_=-1;
int price[2][100010];
int dp[100010];
bool odd[100010];
inline void read(int &x){
	int sign=1;char c=getchar();
	while(!isdigit(c)){if(c=='-'){sign=-1;}c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	x*=sign;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>price[1][i]>>price[0][i];
	for(int i=1;i<=m;i++)
		odd[i]=true;
	for(int i=0;i<=m;i++){
		for(int j=1;j<=n;j++){
			int p=(odd[i]?price[1][j]:price[0][j]);
			if(i-p<0) continue;
			odd[i]=(odd[i]?false:true);
			dp[i]=max(dp[i],dp[i-p]+1);
			max_=max(max_,dp[i]);
		}
	}
	cout<<max_<<"\n";
	fclose(stdin);
	fclose(stdout); 
	return 0;
}

