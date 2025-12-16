#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char c=0;
	while(!isdigit(c)){if(c=='-')	f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+(c&15);c=getchar();}
	return x*f;
}
int n,m,minn,vis[1010000],ans;
struct node{
	int x,y;
}mp[101000]; 
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	minn=1e18;
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		mp[i].x=read(),mp[i].y=read();
		minn=min(minn,mp[i].x+mp[i].y);
	}
	sort(mp+1,mp+n+1,cmp);
	int root=0;
	for(int i=1;i<=n;i++)
		if(mp[i].x+mp[i].y==minn){
			root=i;
			break;
		}
	int maxx=0;
	for(int i=1;i<=n;i++)
		if(i!=root&&mp[i].x<(minn+1)/2&&m>=mp[i].x){
			m-=mp[i].x;
			maxx=mp[i].x;
			ans++;
		}
	ans+=m/minn*2;
	m%=minn;
	if(m>=mp[root].x){
		m-=mp[root].x;
		ans++;
		swap(mp[root].x,mp[root].y);
	}
	if(maxx+m>=minn){
		m=m+maxx-minn;
		ans++; 
	}
	for(int i=1;i<=n;i++){
		if(root==i)	continue;
		if(mp[i].x>=(minn+1)/2&&m>=mp[i].x){
			m-=mp[i].x;
			ans++;
		}
		else if(mp[i].x<(minn+1)/2&&m>=mp[i].y){
			m-=mp[i].y;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}

