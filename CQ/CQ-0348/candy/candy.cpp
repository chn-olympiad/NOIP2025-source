#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
struct node{
	int x,y;
}a[100005];
int dp[10005][2];
bool f[10005];
int p[100005];
priority_queue<node>q;
bool operator < (node x,node y){return x.x>y.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	if(m>10000){
		for(int i=1;i<=n;i++) p[i]=a[i].x+a[i].y,q.push(a[i]);
		sort(p+1,p+n+1);
		ans+=m/p[1]*2;
		m%=p[1];
		while(m>=q.top().x){
			node t=q.top();
			q.pop();
			m-=t.x;
			ans++;
			swap(t.x,t.y);
			q.push(t);
		}
		cout<<ans<<"\n";
		return 0;
	}
	for(int i=1;i<=n;i++){
		memset(f,0,sizeof(f));
		for(int j=1;j<=m;j++){
			dp[j][0]=max(dp[j][0],dp[j][1]);
			dp[j][1]=0;
			if(j>=a[i].x) f[j]=1,dp[j][1]=max(dp[j][1],dp[j-a[i].x][0]+1);
			if(j>=a[i].y&&f[j-a[i].y]) dp[j][0]=max(dp[j][0],dp[j-a[i].y][1]+1);
			ans=max(ans,max(dp[j][0],dp[j][1]));
		}
	}
	cout<<ans<<"\n";
	return 0;
}
/*
10:30左右 

吐槽一下： 
1.每次打开都要重新输入密码，一点也不方便！（不知道是CCF要求的还是电脑的问题） 
2.CCF前四个大样例拿脚造的，一点参考价值都没有，怎么写都能过！

希望CCF下次加个名词复数形式，如果我没记错的话candy是可数的：candies
上次CSP-J的小棍木也没有加-s 
*/
