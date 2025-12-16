#include <iostream>
#include <cstring>
using namespace std;

const int N = 1e5+1,M=1e7+1;
int n,m;
int x[N],y[N];
int dp[2][M];


long long v(long long ng,long long mg){
	long long a = ((mg/2)+(mg%2))*x[ng],b=(mg/2)*y[ng];
	return a+b;
}

void bk(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			for(int k=0;j>=v(i,k);k++){
				dp[1][j] = max(dp[1][j],dp[0][j-v(i,k)]+k);
			}
			//cout << i << ' ' << j << ' ' << dp[i][j] << endl;  
		}
		for(int j=1;j<=m;j++){
			dp[0][j]=dp[1][j] ; 
			dp[1][j] = 0;
		}
	}
}

int search(int i,int j){
	if(i==0) return 0;
	int ans = 0;
	for(int k=0;j>=v(i,k);k++){
		ans = max(ans,search(i-1,j-v(i,k))+k);
	}
	return ans;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y[i]);
	}
	bk();
	printf("%d",dp[0][m]);
	//cout << search(n,m);
	return 0;
}

