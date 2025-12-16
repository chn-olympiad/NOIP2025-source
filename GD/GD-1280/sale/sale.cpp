#include<bits/stdc++.h>
using namespace std;

const int N=5e3+5;
int n,m,num,t,cnt;
int dp[N*2];
struct man{
	int w,c,id;
	friend bool operator < (man u,man v){
		if(u.w*v.c != v.w*u.c) return u.w*v.c>v.w*u.c;
		else if(u.w != v.w) return u.w>v.w;
		else return u.id<v.id;
	}
} g[N];

bool cmp(man u,man v){
	return u.id<v.id;
}

signed main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>num>>t;
	for(int k=1;k<=t;k++){
		
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>g[i].w,g[i].id=i;
		cnt=0;
		
		for(int i=0;i<(1<<n);i++){
			
			sort(g+1,g+n+1,cmp);
			for(int j=0;j<n;j++){
				if((i>>j)&1) g[j+1].c=2;
				else g[j+1].c=1;
			}
			
			memset(dp,0,sizeof(dp));
			for(int j=1;j<=n;j++){
				for(int k=m;k>=1;k--){
					if(k<g[j].c) continue;
					dp[k]=max(dp[k],dp[k-g[j].c]+g[j].w);
				}
			}
			
			int ans=0,tm=m;
			sort(g+1,g+n+1);
			for(int j=1;j<=n;j++){
				if(tm<g[j].c) continue;
				tm-=g[j].c;
				ans+=g[j].w;
			}
			
			if(ans>=dp[m]) cnt++;
			
		}
		
		cout<<cnt<<"\n";
		
	}
	
	return 0;
	
} 
