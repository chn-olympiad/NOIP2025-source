#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int N1=1e3+5;
const int M1=1e4+5;
typedef long long ll;
int n;
ll m;
struct node{
	ll x,y;
};
struct node1{
	int pos;
	int side;//0->choose l 1->choose r
	ll val;
	bool operator <(const node1 &a) const{
			return a.val>val;
	}
};
node can[N];
bool flagA=0,flagB=0;
ll dp[N1][M1];
void subtaskA(){
	ll mn=1000000000;
	for(int i=1;i<=n;i++){
		mn=min(mn,can[i].x);
	}
	cout<<(m/mn);
}//15pts
void subtaskC(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			for(int k=0;;k++){
				if(k%2==0&&(k/2)*can[i].x+(k/2)*can[i].y>j) break;
				if(k%2==1&&(k+1)/2*can[i].x+(k-1)/2*can[i].y>j) break;
				if(k%2==0){
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-((k/2)*can[i].x+(k/2)*can[i].y)]+k);
					for(int l=0;l<k;l++){
						if(l%2==0&&(l/2)*can[i].x+(l/2)*can[i].y>j) break;
						if(l%2==1&&(l+1)/2*can[i].x+(l-1)/2*can[i].y>j) break;
						if(l%2==0) dp[i][j]=max(dp[i][j],dp[i][((l/2)*can[i].x+(l/2)*can[i].y)]+(k-l));
						else dp[i][j]=max(dp[i][j],dp[i][((l+1)/2*can[i].x+(l-1)/2*can[i].y)]+(k-l));
					}
				}
				else if(k%2==1){
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-((k+1)/2*can[i].x+(k-1)/2*can[i].y)]+k);
					for(int l=0;l<k;l++){
						if(l%2==0&&(l/2)*can[i].x+(l/2)*can[i].y>j) break;
						if(l%2==1&&(l+1)/2*can[i].x+(l-1)/2*can[i].y>j) break;
						if(l%2==0) dp[i][j]=max(dp[i][j],dp[i][((l/2)*can[i].x+(l/2)*can[i].y)]+(k-l));
						else dp[i][j]=max(dp[i][j],dp[i][((l+1)/2*can[i].x+(l-1)/2*can[i].y)]+(k-l));
					}
				}
			}
		}
	}
	cout<<dp[n][m];
}//65pts
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>can[i].x>>can[i].y;
		if(can[i].x!=can[i].y) flagA=1;
		if(can[i].x<can[i].y) flagB=1;
	}
	if(!flagA){
		subtaskA();
	}
	else if(m<=10000){
		subtaskC();
	}
	return 0;
}
