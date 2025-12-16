#include<bits/stdc++.h>
using namespace std;
int n,m,mm;
#define int long long
struct node{
	int x,y;
}e[1000050];
bool cmp(node x,node y){
	return x.x+x.y<=y.y+y.x;
}
int dp[1000050],vis[1000050];
int f=0,v,cnt;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>e[i].y;
	}
	sort(e+1,e+n+1,cmp);
	if(n==1){
		cnt=(m/(e[1].x+e[1].y))*2;
		if(m%(e[1].x+e[1].y)>=e[1].x){cnt+=1;}
		cout<<cnt;
		return 0;
	}
	if(n==2){
		cnt=(m/(e[1].x+e[1].y))*2;
		m=m%(e[1].x+e[1].y);
		int j=1;int y;
		while(m>0){
			if(j%2){
				y=min(e[1].x,e[2].x);
			}
			if(j%2==0){
				y=min(e[1].y,e[2].y);
			}	
			if(m>=y){cnt++;m-=y;j++;}	
			else break;
		}
		cout<<cnt;
		return 0;
	}
	cnt=(m/(e[1].x+e[1].y))*2;
	mm=m%(e[1].x+e[1].y); 
	dp[0]=0;
	for(int i=1;i<=n;i++){
		for(int j=e[i].x;j<=mm;j++){
			dp[j]=max(dp[j],dp[j-e[i].y]+1);
		}
	}
	cout<<dp[mm]+cnt;
	return 0;
}
