#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define LL long long
int T;
// leave oi
// yi ge tui yi oier
int n;
LL m;
const int N=1e5+10;
struct nod{
	LL x;
	int id;
	friend bool operator <(nod x,nod y){
		return x.x<y.x;
	}
};
vector<nod>x(N);
vector<LL>y(N);
struct node{
	LL x,y,sum;
	int id;
	friend bool operator<(node x,node y){
		return x.sum!=y.sum?x.sum<y.sum:x.x<y.x;
	}
};
void part_A(){
	sort(x.begin()+1,x.begin()+1+n);
	cout<<m/x[1].x<<"\n";
	return;
}
void part_B(){
	vector<node>sz(n+2);
	for(int i=1;i<=n;i++){
		sz[i]={x[i].x,y[i],x[i].x+y[i],0};
	}
	sort(sz.begin()+1,sz.begin()+1+n);
	LL ans=0,sy=m;
	for(int i=1;i<=n;i++){
		LL cnt=sy/sz[i].sum;
		ans+=cnt*2;
		sy-=sz[i].sum*cnt;
	}
	sort(x.begin()+1,x.begin()+1+n);
	for(int i=1;i<=n;i++){
		if(sy>=x[i].x)ans++,sy-=x[i].x;
		else break;
	}
	cout<<ans<<"\n";
	return;
}
void part_C(){
	vector<node>sz(n+2);
	vector<bool>bj(n+2,0);
	for(int i=1;i<=n;i++){
		sz[i]={x[i].x,y[i],x[i].x+y[i],i};
		x[i].id=i;
	}
	LL ans=0,sy=m;
	sort(sz.begin()+1,sz.begin()+1+n);
	sort(x.begin()+1,x.begin()+1+n);
	int id=0;
	for(int i=1;i<=n;i++){
		if(bj[sz[i].id]){
			while(id<=n){
				if(sz[i].y<=x[id].x||sy<x[id].x)break;
				sy-=x[id].x;id++;ans++;bj[x[id].id]=1;
			}
			if(sz[i].y<=sy){
				sy-=sz[i].y;ans++;
				LL cnt=sy/sz[i].sum;
				ans+=cnt*2;
				sy-=sz[i].sum*cnt;
			}
		}
		else if(sy>=sz[i].x){
			sy-=sz[i].x;
			while(id<=n){
				if(sz[i].y<=x[id].x||sy<x[id].x)break;
				sy-=x[id].x;id++;ans++;bj[x[id].id]=1;
			}
			if(sz[i].y<=sy){
				sy-=sz[i].y;ans++;
				LL cnt=sy/sz[i].sum;
				ans+=cnt*2;
				sy-=sz[i].sum*cnt;
			}
		}
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	T=1;
//	cin>>T;
	while(T--){
		cin>>n>>m;
		bool TSA=1,TSB=1;
		for(int i=1;i<=n;i++){
			cin>>x[i].x>>y[i];
			if(x[i].x!=y[i])TSA=0;
			if(x[i].x<y[i])TSB=0;
		}
		if(TSA)part_A();
		else if(TSB)part_B();
		else part_C();
	}
	return 0;
}
