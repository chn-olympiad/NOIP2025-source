#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+5,M=1e5+10;
int n,m,dp[2][M][2],a[N][2];
inline void read(int &x){
	char ch=getchar();x=0;bool flag=0;
	while(ch<'0'||ch>'9'){if(ch=='-')flag=1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	if(flag)x=-x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;i++){
		read(a[i][1]);read(a[i][0]);a[i][0]+=a[i][1];
		int op=i&1;
		for(int j=1;j<=a[i][1];j++)dp[op][j][1]=dp[op^1][j][1];
		for(int j=1;j<=a[i][0];j++)dp[op][j][0]=dp[op^1][j][0];
		for(int j=a[i][1];j<=m;j++){
			if(j>=a[i][1])dp[op][j][1]=max(dp[op^1][j][1],max(dp[op][j-a[i][1]][0],max(dp[op^1][j-a[i][1]][1],dp[op^1][j-a[i][1]][0]))+1);
			if(j>=a[i][0])dp[op][j][0]=max(dp[op^1][j][0],max(dp[op^1][j-a[i][0]][1],max(dp[op^1][j-a[i][0]][0],dp[op][j-a[i][0]][0]))+2);
		}
	}
	printf("%d",max(dp[n&1][m][0],dp[n&1][m][1]));
	return 0;
}
