#include<bits/stdc++.h>
using namespace std;
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
#define N 222222
struct Node{
	int x,y;
}a[N];
int n,dp[N],pre[N];
long long m,ans;
inline bool cmp(const Node&a,const Node&b){
	return a.x+a.y<b.x+b.y;
}
inline bool operator<(const Node&a,const Node&b){
	if(a.x!=b.x)return a.x>b.x;
	return a.y>b.y;
}
inline bool operator>(const Node&a,const Node&b){
	if(a.x!=b.x)return a.x<b.x;
	return a.y<b.y;
}
const int&Max(const int&x,const int &y){
	return x<y?y:x;
}
int main(){
	open("candy");
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,greater<Node>());
	if(n>1000||m>10000){
		sort(a+1,a+1+n,cmp);
		priority_queue<Node>q;
		for(int i=1;i<=n;i++)
			q.push(a[i]);
		while(1){
			Node t=q.top();
			if(m<t.x||2*t.x>a[1].x+a[1].y)break;
			q.pop(),m-=t.x,++ans,q.push({t.y,t.x});
		}
		ans+=m/(a[1].x+a[1].y)*2;
		m%=a[1].x+a[1].y;
		while(1){
			Node t=q.top();
			if(m<t.x)break;
			q.pop();m-=t.x;++ans;q.push({t.y,t.x});
		}
	}else{
		for(int i=1;i<=n;i++){
			for(int j=a[i].x+a[i].y;j<=m;j++){
				if(dp[j-a[i].x-a[i].y]+2>dp[j])pre[j]=j-a[i].x-a[i].y;
				dp[j]=max(dp[j],dp[j-a[i].x-a[i].y]+2),ans=Max(ans,dp[j]);
			}
			for(int j=m;j>=a[i].x;j--){
				if(dp[j-a[i].x]+1>dp[j])pre[j]=j-a[i].x;
				dp[j]=max(dp[j],dp[j-a[i].x]+1),ans=Max(ans,dp[j]);
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}
