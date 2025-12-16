#include<bits/stdc++.h>
using namespace std;

int n;long long m;
const int N=1e5+5;
struct node{
	int x,y;
}a[N];
long long ans;
int dp[10010];

void dfs(int pos,long long mon,long long sum){
	ans=max(ans,sum);
	if(pos>n or mon<=0) return;
	int gs=0;
	gs=mon/(min(a[pos].x,a[pos].y));
	for(int i=0;i<=gs;i++){
		if(i%2==0){
			int co=(i/2)*(a[pos].x+a[pos].y);
			if(mon<co) break;
//			cout<<pos<<" "<<i<<" "<<sum+i<<" 111111"<<endl;
			dfs(pos+1,mon-co,sum+i);
		}else if(i%2==1){
			int co=(i/2)*(a[pos].x+a[pos].y)+a[pos].x;
			if(mon<co) break;
//			cout<<pos<<" "<<i<<" "<<sum+i<<" 222222"<<endl;
			dfs(pos+1,mon-co,sum+i);
		}
	}
}


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	if(n<=10 and m<=20){
		dfs(1,m,0);
		cout<<ans;	
	}
	bool f=0;
	for(int i=1;i<=n;i++){
		if(a[i].x!=a[i].y){
			f=1;
			break;
		}
	}
	if(!f){//¾ùÓÐxi=yi 
		for(int i=1;i<=n;i++){
			for(int j=a[i].x;j<=m;j++){
				dp[j]=max(dp[j],dp[j-a[i].x]+1);
			}
		}
		cout<<dp[m];
	}
	
	
	
	return 0;
} 
