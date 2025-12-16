#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=1e5+5;
int n,cnt;ll m,ans=0;
struct node{
	ll x,y,val;
	int id;
	void clear(){
		x=y=val=id=0;
	}
}a[N],b[N],c[N];
bool cmp(node p,node q){
    if(p.val==q.val)return p.x>q.x;
    return p.val<q.val;
}
bool cmp1(node p,node q){return p.x<q.x;}
void print(node h){
	cout<<h.x<<' '<<h.y<<' '<<h.val<<' '<<h.id<<'\n';
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].val=a[i].x+a[i].y;
		a[i].id=i;b[i]=a[i];
	}
	sort(a+1,a+n+1,cmp);
	auto p=a[1];
	ll h=p.val/2;
//	for(int i=1;i<=n;i++)print(a[i]);
	for(int i=1;i<=n;i++){
		c[++cnt]=b[i];
	}
	sort(c+1,c+cnt+1,cmp1);
	bool vis=0;int k=0;
	for(int i=1;i<=cnt;i++){
		if(c[i].x>h){
			k=i;
			break;
		}
		if(c[i].id==p.id&&!vis){
			if(m>=c[i].x)ans++,m-=c[i].x,vis=1;
		}
		else if(m>=c[i].x)ans++,m-=c[i].x;
	}
	for(int i=1;i<=n;i++)b[i].clear();
	int res=0;b[++res]=a[1];
	for(int i=k;i<=cnt;i++)b[++res]=c[i];
	node G={p.y,0ll,0ll,p.id};b[++res]=G;
	for(int i=1;i<k;i++)if(c[i].id!=p.id)b[++res]={c[i].y,0,0,0};
	sort(b+1,b+res+1,cmp1);
	if(vis){
		if(m>=p.y)m-=p.y,ans++,vis=0;
	}
//	cout<<"ena\n"; 
	ans+=2*(m/p.val);
	m-=(m/p.val)*p.val;
//	cout<<m<<' '<<p.x<<' '<<p.y<<' '<<c[k].x<<' '<<ans<<' '<<vis<<'\n';
	for(int i=1;i<=res;i++){
		if(b[i].id==p.id){
			if(m>=p.x)ans++,m-=p.x;
		}
		else if(m>=b[i].x)ans++,m-=b[i].x;
	}
	if(c[k-1].id==p.id)c[k-1].x=c[k-2].x;
	if(m+c[k-1].x>=p.val){
		ans++;
	}
	cout<<ans<<'\n';
	return 0;
}
/*
for(int i=1;i<=n;i++)b[i].clear();
	int res=0;b[++res]=a[1];
	for(int i=k;i<=cnt;i++)b[++res]=c[i];
	node G={p.y,0ll,0ll,p.id};b[++res]=G;
	for(int i=1;i<k;i++)if(c[i].id!=p.id)b[++res]={c[i].y,0,0,0};
	sort(b+1,b+res+1,cmp1);
	if(m<p.val){
		for(int i=1;i<=res;i++){
			if(b[i].id==p.id){
				if(vis&&m>=p.y)ans++,m-=p.y;
				if(!vis&&m>=p.x)ans++,m-=p.x;
			}
			else if(m>=b[i].x)ans++,m-=b[i].x;
		}
		cout<<ans<<'\n';
		return 0;
	}
	
*/
