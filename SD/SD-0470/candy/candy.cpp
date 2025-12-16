#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
typedef long long ll;
struct node{
	int x,y,v,w;
	int big;
}c[MAXN];
int ans1;
int p[1010][1010];
void dfs(int i,int j,int n,ll m,int cnt){
	if(i==n){
		ans1=max(ans1,cnt);
		return;
	}
	if(p[i][j]==0){
		dfs(i+1,0,n,m,cnt);
		return;
	}
	if(m<p[i][j]){
		dfs(i+1,0,n,m,cnt);
		return;
	}else{
		dfs(i+1,0,n,m,cnt);
		dfs(i,j+1,n,m-p[i][j],cnt+1);
	}
}
void sovle1(int n,ll m){
	for(int i=0;i<n;i++){
		int sum=0;
		for(int j=0;sum<m;j++){
			if(j%2==0)p[i][j]=c[i].x;
			else p[i][j]=c[i].y;
			sum+=p[i][j];
		}
	}
	dfs(0,0,n,m,0);
}
bool cmp1(node a,node b){
	return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n;
	ll m;
	cin>>n>>m;
	bool B=1;
	for(int i=0;i<n;i++){
		cin>>c[i].x>>c[i].y;
		if(c[i].x<c[i].y)B=0;
	}
	int ans=0;
	if(n<=20){
		sovle1(n,m);
		cout<<ans1<<'\n';
	}else if(B){
		for(int i=0;i<n;i++){
			if(c[i].x>=c[i].y){
				ans+=m/(ll)(c[i].x+c[i].y)*2;
				m%=(ll)c[i].x+c[i].y;
				if(i==n-1||c[i].x<c[i+1].x){
					if(c[i].x<=m){
						ans++;
						m-=c[i].x;
					}
				}
			}else{
				if(c[i].x<=m){
					ans++;
					m-=c[i].x;
				}
			}
		}
		cout<<ans<<'\n';
	}else{
		sort(c,c+n,cmp1);
		int ans=0;
		for(int i=0;i<n;i++){
			ans+=m/(ll)(c[i].x+c[i].y)*2;
			m%=(ll)c[i].x+c[i].y;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
