#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,m;
int x[N],y[N];
struct node{
	int vl,vlp,bl,bh;
};
vector<int > a[N];
node p[N];
int cnt;
int gs;
int maxx;
void dfs(int x,int l){
	int minn=1e9,minx=1e9,mv=-1;
	for(int i=0;i<a[x].size();i++){
		int v=a[x][i],pri=0,prx=0;
		if(p[v].bl %2!=1) pri=p[v].vlp ,prx=p[v].vl;
		if(p[v].bl %2==1) pri=p[v].vl ,prx=p[v].vlp;
		if(l>=pri){
			if(minn==pri){
				if(minx>prx) {
					minn=pri,minx=prx,mv=v;
				}
			}else if(minn>pri){
				minn=min(pri,minn);
				minx=prx;
				mv=v;
			}
		}
	}
	if(mv==-1){
		maxx=max(maxx,gs);
		return ;	
	} 
	l-=minn;
	p[mv].bl+=1;
	gs+=1;
	dfs(mv,l);
	
	return ;
}
signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool f=1;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		p[++cnt].vl=x[i];
		p[cnt].bh =cnt;
		cin>>y[i];
		p[cnt].vlp =y[i];
		if(x[i]!=y[i]) f=0;
		a[i].push_back(i);
		p[i].bl =1;
	}
	if(f==1){
		int minn=2e9;
		for(int i=1;i<=n;i++){
			minn=min(minn,x[i]);
		}
		cout<<m/minn;
		return 0;
	}
	for(int i=1;i<=cnt;i++){
		a[0].push_back(i);
		
		for(int j=i+1;j<=cnt;j++){
			a[i].push_back(j);
			a[j].push_back(i);
		}
		
	}
	dfs(0,m);
	cout<<maxx;
	return 0;
} 
/*
3 15
1 7
2 3
3 1
*/

