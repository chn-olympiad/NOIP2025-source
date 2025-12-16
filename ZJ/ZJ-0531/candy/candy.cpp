#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
const int INF = 2e9+7;
int ans=0;
int minn=INF;
int min_x;
int min_y;
int n,m;
int xi,yi;
bool flag=true;
bool tag=true;
int dp[1005][1005];//选到了第几个,花了多少钱
struct node {
	int x;
	int y;
};
node a[N];
bool cmp(node op,node zl) {
	return op.x < zl.x;
}
void dfs(int now,int sheng,int step) {
	if(step==n+1) {
		ans=max(ans,now);
		return;
	}
	for(int i=0;; i++) {
		int pre=(i/2)*(a[step].x+a[step].y);
		if(i%2==1) pre+=a[step].x;
		if(sheng < pre) break;
		else {
			dfs(now+i,sheng-pre,step+1);
		}
	}
	return;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1; i<=n; i++) {
		scanf("%d%d",&xi,&yi);
		a[i].x=xi;
		a[i].y=yi;
		if(xi+yi < minn) {
			minn=xi+yi;
			min_x=xi;
			min_y=yi;
		}
		if(xi!=yi) flag=false;
		if(xi<yi) tag=false;
	}
	if(n<=10 && m<=20 ) dfs(0,m,1);//暴力
	else if(flag==true) {
		for(int i=1; i<=n; i++) {
			dp[i][0]=0;
		}
		for(int i=1; i<=n; i++) {
			for(int j=0; j<=m; j++) {
				if(j>a[i].x) dp[i][j]=max(dp[i][j-a[i].x]+1,dp[i-1][j]);
				else dp[i][j]=dp[i-1][j];
			}
		}
		for(int i=1; i<=m; i++) {
			ans=max(ans,dp[n][i]);
		}
	}//完全背包
	else if(tag==true) {
		ans+=((m/minn) * 2);
	}//贪心
	else {
		sort(a+1,a+n+1,cmp);
//	cout<<"min_x "<<min_x<<" min_y "<<min_y<<endl;
		for(int i=1; i<=n; i++) {
//		if(a[i].x < min_x) cout<<a[i].x<<" "<<a[i].y<<endl;
			if(a[i].x < min_x && ( a[i].x< min_y ||  a[i].x<=(m%minn) ) ) {
//				cout<<a[i].x<<endl;
				m-=a[i].x;
				ans++;
			}
		}
//		cout<<ans<<endl;
		if(m%minn==0) {
			ans+=((m/minn)*2);
		} else if(m%minn!=0) {
			ans+=((m/minn)*2);
			m%=minn;
			if(m>min_x) ans++;
		}
	}//贪心(无法完全证明)
	cout<<ans<<endl;
	return 0;
}
