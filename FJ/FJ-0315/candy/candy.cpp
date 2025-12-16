#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,minn=1e9+10,minn2=2e9+10;
long long m;
int x[N],y[N],val[N];
bool book[N],flag;
int ans=0;
void dfs(long long s,int cnt){
	if(s<0){
		ans=max(ans,cnt-1);
		return ;
	}
	if(s==0){
		ans=max(ans,cnt);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(book[i]==0){
			book[i]=1;
			dfs(s-x[i],cnt+1);
			book[i]=0;
		}else{
			book[i]=0;
			dfs(s-y[i],cnt+1);
			book[i]=1;
		}
	}
}
void solve1(){	
	dfs(m,0);
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]){
			flag=1;	
		}
		minn=min(minn,min(x[i],y[i]));
		if(x[i]+y[i]<minn2){
			minn2=x[i]+y[i];
		}
	}
	if(n<=10){
		solve1();
		return 0;
	}else if(flag==0){
		cout<<m/minn;
		return 0;
	}else{
		ans+=m/minn2*2;
		m=m%minn2;
		for(int i=1;i<=n;i++){
			if(x[i]<=m){
				ans++;
				m-=x[i];
			}
		}
		cout<<ans;
		return 0;
	}
	return 0;
}
