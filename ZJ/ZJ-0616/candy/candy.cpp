#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int M=1e3+5;
int n,m;
int x[N],y[N];
void test1(){
	int tmp=x[1]+y[1];
	int ans=m/tmp;
	int res=m%tmp;
	if(res>=x[1])cout<<ans*2+1;
	else cout<<ans*2;
	return;
}
void test2(){
	int ans=-1;
	int tmp,c1,c2;
	int t1=x[1]+y[1],t2=x[2]+y[2];
	for(int i=1;i<=100;i++){
		if(i/2*t1+i%2*x[1]>m)break;
		tmp=0;
		c1=i/2*t1+i%2*x[1];
		c2=m-c1;
		if(c2%t2>=x[2])tmp++;
		ans=max(ans,i+tmp+c2/t2);
	}
	cout<<ans;
	return;
}
int dp[N][M];
void PA(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j<x[i])continue;
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-x[i]]+1);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			cout<<dp[i][j]<<" ";
		}
		cout<<'\n';
	}
	cout<<dp[n][m];
	return;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool pendA=true,pendB=true;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])pendA=false;
		if(x[i]<y[i])pendB=false;
	}
	if(n<=1){test1();return 0;	}//
	if(n<=2){test2();return 0;	}//
//	if(pendA){PA();return 0;	}
	return 0;
}
