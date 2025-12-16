#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PI pair<double,int>
#define ls rt*2
#define rs rt*2+1
const int N=1e6;
const double C=1e-10;
const int INF=1e14;
struct Node{
	int x,y;
}a[N];
struct Candy{
	int id;
	double w;
	int opt;
	bool operator <(const Candy &z)const{
		return z.w<w;
	}
};
int n,m;
int ans;
int vis[N];
priority_queue<Candy>q;
PI dp[2];
int lstid;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	for(int i=1;i<=n;i++){
		q.push({i,a[i].x*1.0,0});
		q.push({i,(a[i].x+a[i].y)/2.0,2});
	}
	while(!q.empty()){
		int op=0;
		int id=q.top().id;
		int opt=q.top().opt;
		int w=q.top().w*((opt==2)?2.0:1.0);
		if(id>n){
			continue;
		}
		if(m<w){
			break; 
		}
		PI res,res1,res2;
		q.pop();
		if(opt==0){
			if(!q.empty()){
				op=q.top().opt;
			}
			if(op==2){
				dp[0]={ans,m};
				if(m>=w){
					dp[1]={ans+1,m-w};
				}
				else{
					dp[0]=dp[1];
				}
				lstid=id;
			}
			else{
				if(m>=w){
					m-=w;
					ans++;
				}
				lstid=0;
			}
		}
		if(opt==1){
			if(!q.empty()){
				op=q.top().opt;
			}
			if(op==2){
				dp[0]={ans,m};
				if(m>=w){
					dp[1]={ans+1,m-w};
				}
				else{
					dp[0]=dp[1];
				}
				lstid=n+1;
			}
			else{
				if(m>=w){
					m-=w;
					ans++;
				}
				lstid=0;
			}
		}
		if(opt==2){
			if(!lstid){
				if(m>=w){
					ans+=(m/w)*2;
					m-=(m/w)*w; 
				}
			}
			else{
				int v1=dp[0].first,m1=dp[0].second;
				int v2=dp[1].first,m2=dp[1].second;
				res1={v1,m1},res2={v2,m2};
				if(m1>=w){
					res1=max(res1,{v1+(m1/w)*2,m1-(m1/w)*w});
				}
				if(m2>=w){
					res2=max(res2,{v2+(m2/w)*2,m2-(m2/w)*w});
				}
				if(res1<=res2){
					q.push({lstid,a[lstid].y*1.0,1});
					res=res2;
				}
				else{
					res=res1;					
				}
				ans=res.first;
				m=res.second;
			}
			lstid=0;
		}
	}
	cout<<ans;
	return 0;
}
/*
100pts
*/
 
