#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100010;
const ll M = 100000010;
int getin(){
	char c = getchar();
	int flag=1,ans=0;
	while(c<'0'||c>'9'){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(c>='0'&&c<='9'){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
int llgetin(){
	char c = getchar();
	ll flag=1,ans=0;
	while(c<'0'||c>'9'){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(c>='0'&&c<='9'){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
void putout(int x,bool flag=true){
	if(!x){
		if(flag) putchar('0');
		return ;
	}
	if(x<0){
		putchar('-');
		x = -x;
	}
	putout(x/10,false);
	putchar(x%10+'0');
}
int candy[N][2];
int dp[M];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=getin();ll m=llgetin();
	for(int i=1;i<=n;i++) candy[i][1] = llgetin(),candy[i][0] = llgetin();
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			int k = 0;
			ll money = 0;
			while(money<=j){
				dp[j] = max(dp[j],dp[j-money]+k);
				k++;
				money += candy[i][k%2];
			}
		} 
	}
	putout(dp[m]);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

/*
for(int i=1;i<=n;i++){
		int k = 0;
		ll money = 0,maxn = 0;
		for(int j=1;j<=m;j++){
			dp[i][j] = maxn;
			while(money<=j){
				dp[i][j] = max(dp[i][j],dp[i-1][j-money]+k);
				maxn = max(maxn,dp[i][j]);
				k++;
				money += candy[i][k%2];
			}
		} 
	}
	
*/
