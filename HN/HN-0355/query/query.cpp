#include<bits/stdc++.h>
#define int long long
using namespace std;
using ull=unsigned long long;
const int N=5e4+5;
int n,a[N],q,L,R;
int t[N<<2],g[N<<2];
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
void pu(int c){t[c]=max(t[ls(c)],t[rs(c)]);}
void at(int c,int v){t[c]=max(t[c],v),g[c]=max(g[c],v);}
void pd(int c){at(ls(c),g[c]);at(rs(c),g[c]);g[c]=-1e18;}
void bd(int c,int l,int r){
	t[c]=g[c]=-1e18;
	if(l==r)return;
	int d=(l+r)>>1;
	bd(ls(c),l,d);bd(rs(c),d+1,r);
	pu(c);
}
void up(int c,int l,int r,int x,int y,int v){
	if(x<=l&&r<=y)return at(c,v);
	pd(c);
	int d=(l+r)>>1;
	if(x<=d)up(ls(c),l,d,x,y,v);
	if(d<y)up(rs(c),d+1,r,x,y,v);
	pu(c);
}
int qy(int c,int l,int r,int x,int y){
	if(x<=l&&r<=y)return t[c];
	pd(c);
	int d=(l+r)>>1,s=-1e18;
	if(x<=d)s=max(s,qy(ls(c),l,d,x,y));
	if(d<y)s=max(s,qy(rs(c),d+1,r,x,y));
	return s;
}
void work(){
	bd(1,1,n);
	for(int i=L;i<=n;i++)
		for(int l=L;l<=min(i,R);l++)
			up(1,1,n,i-l+1,i,a[i]-a[i-l]);
	ull ans=0;
	for(int i=1;i<=n;i++)ans^=(ull)(i*qy(1,1,n,i,i));
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		cin>>L>>R;
		if(L==R||R<=32){
			work();
			continue;
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			int k=-1e18;
			deque<int>d;
			{
				int r=max(i,L);
				for(int j=max(0ll,r-R);j<r-L;j++){
					while(!d.empty()&&a[d.back()]>=a[j])d.pop_back();
					d.push_back(j);
				}
			}
			for(int r=max(i,L);r-i+1<=R;r++){
				if(r-L+1<=i){
					while(!d.empty()&&a[d.back()]>=a[r-L])d.pop_back();
					d.push_back(r-L);
				}
				while(!d.empty()&&r-d.front()>R)d.pop_front();
				if(!d.empty())k=max(k,a[r]-a[d.front()]);
			}
			ans^=(ull)(i*k);
		}
		cout<<ans<<'\n';
	}
	return 0;
}