#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+5;

int n;
ll m,m2,ans,now,ans1;

bool vis[N],vis2[N];
struct node{
	ll x,y;
	int id;
	bool operator <(const node& it) const{
		if(this->x+this->y==it.x<it.y){
			return this->x<it.x;
		} 
		return (this->x+this->y)<(it.x+it.y);
	}
}can[N];
struct lowe{
	ll w;
	int id;
	bool operator <(const lowe& it) const{
		return this->w<it.w;
	}
}a[N];
struct ong{
	ll w;
	int id,kinds;
	bool operator <(const ong& it) const{
		if(this->w==it.w){
			return this->kinds<it.kinds; 
		}
		return this->w<it.w;
	}
}b[N*2];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	m2=m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&can[i].x,&can[i].y);
		a[i].w=can[i].x;
		a[i].id=i;
		can[i].id=i;
		b[i*2]={can[i].x,i,1};
		b[i*2-1]={can[i].y,i,2};
//		b[i*2].w=can[i].x;
//		b[i*2].id=i;
//		b[i*2].kinds=1;
//		b[i*2-1].w=can[i].y;
//		b[i*2-1].id=i;
//		b[i*2-1].kinds=2;
//		
	}
	
	sort(can+1,can+1+n);
	sort(a+1,a+1+n);
	sort(b+1,b+1+2*n);
	now=(m2/((can[1].x+can[1].y)));
	ans1=(now*2);
	m2-=now*(can[1].x+can[1].y);
	
	while(m2>0){
		for(int i=1;i<=n*2;i++){
			if(m2>b[i].w){
				
				if(!vis2[b[i].id]&&b[i].kinds==2) continue; 
				if(vis2[b[i].id]&&b[i].kinds==1) continue;
				if(b[i].kinds==1) vis2[b[i].id]=1;
				else vis2[b[i].id]=0;
				
				m2-=b[i].w;
				ans1++;
			}
			else{
				break;
			}
		}
	} 
	
	for(int i=1;i<=n;i++){
		if(a[i].w<can[1].x){
			m-=a[i].w;
			vis[a[i].id]=1;
			ans++;
		}
		else{
			break;
		}
	}
	
	if(vis[can[1].id]){
		m+=can[1].x;
		vis[can[1].id]=0;
		ans--;
	}
	now=(m/((can[1].x+can[1].y)));
	ans+=now*2;
	m-=(now*(can[1].x+can[1].y));
	
	if(m>0){
		for(int i=1;i<=n*2;i++){
			if(m>b[i].w){
				
				if(!vis[b[i].id]&&b[i].kinds==2) continue; 
				if(vis[b[i].id]&&b[i].kinds==1) continue;
				if(b[i].kinds==1) vis[b[i].id]=1;
				else vis[b[i].id]=0;
				
				m-=b[i].w;
				ans++;
			}
			else{
				break;
			}
		}
	} 
	printf("%lld\n",max(ans,ans1));
	return 0;
} 
