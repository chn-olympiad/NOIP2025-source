/*
目测贪心加神秘dp? 好像假了 
硬币收集协会神秘水数据救一下啊 
样例全过 会赢吗 
*/
#include<iostream>
#include<algorithm>
using namespace std;

const int N=1e5+10;

struct candy{
	int x,y;
}c[N];

bool cmp(candy a,candy b){
	if(a.x+a.y!=b.x+b.y)return a.x+a.y<b.x+b.y;
	else return a.x<b.x;
}
bool cmp1(candy a,candy b){
	return a.x<b.x;
}

int n;long long m,res,ans;

int dp[N];

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++)cin>>c[i].x>>c[i].y;
	
	sort(c+1,c+1+n,cmp);
	
	int x1=c[1].x,y1=c[1].y;
	
	ans=(m/(c[1].x+c[1].y))*2;
	
	res=m%(c[1].x+c[1].y);
	
	//if(res>=x1)res-=x1,ans++;
	
	int k=1;
	
	sort(c+1,c+1+n,cmp1);
	
	ans-=2,res+=x1+y1;
	
	while(res>=c[k].x&&k<n+1)k++;
	
	//for(int i=0;i<=res;i++)dp[i]=0;
	
	int ma=0;
	
	for(int i=k-1;i>=1;i--){
		for(int j=res;j>=c[i].x;j--){
			dp[j]=max(dp[j],dp[j-c[i].x]+1);
			ma=max(ma,dp[j]+((res-j>=y1)?1:0));//
		}
	}
	
//	for(int i=1;i<=n;i++)cout<<c[i].x<<" "<<c[i].y<<'\n';
//	cout<<k;
	
	cout<<max(ans+ma,ans+2+(((res-x1-y1)>=x1)?1:0));
	
	return 0;
}
