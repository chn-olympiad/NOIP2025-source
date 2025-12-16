#include<bits/stdc++.h> 
using namespace std;

const int N=5e4+5,Q=1300;
const long long INF=1e18;
int n,m,k,vis[N],l[Q],r[Q];
long long sum[N],tmp[N];
unsigned long long res;
struct Tree{
	vector<long long>mx;
	void init(int len){
		mx.resize(len<<2|7,-INF);
	}
	void update(int l,int r,int id,int pos,long long d){
		mx[id]=max(mx[id],d);
		if(l==r) return;
		int mid=(l+r)>>1;
		if(pos<=mid) update(l,mid,id<<1,pos,d);
		else update(mid+1,r,id<<1|1,pos,d);
	}
	long long query(int l,int r,int id,int jobl,int jobr){
		if(jobl<=l&&r<=jobr) return mx[id];
		int mid=(l+r)>>1;
		if(jobr<=mid) return query(l,mid,id<<1,jobl,jobr);
		if(jobl>mid) return query(mid+1,r,id<<1|1,jobl,jobr);
		return max(query(l,mid,id<<1,jobl,jobr),query(mid+1,r,id<<1|1,jobl,jobr));
	}
};
vector<Tree>t;
vector<int>v;
int q[N<<1|63];
inline void solve(int len,int pos){
	for(int i=n-len+1;i;--i) tmp[i]=sum[i+len-1]-sum[i-1];
	int l=n+1,r=n;
	for(int i=1;i<=n;++i){
		if(l<=r&&q[l]+len==i) ++l;
		if(i+len-1<=n){
			while(l<=r&&tmp[q[r]]<=tmp[i]) --r;
			q[++r]=i;
		}
		if(l<=r) t[i].update(1,k,1,pos,tmp[q[l]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>sum[i],sum[i]+=sum[i-1];
	cin>>m;
	for(int i=1;i<=m;++i) cin>>l[i]>>r[i],++vis[l[i]],--vis[r[i]+1];
	v.push_back(-1);
	for(int i=1;i<=n;++i){
		vis[i]+=vis[i-1];
		if(vis[i]) v.push_back(i);
	}
	for(int i=1;i<=m;++i) l[i]=lower_bound(v.begin(),v.end(),l[i])-v.begin(),r[i]=lower_bound(v.begin(),v.end(),r[i])-v.begin();
	k=int(v.size());
	--k;
	t.resize(n+1);
	for(int i=1;i<=n;++i) t[i].init(k);
	for(int i=1;i<int(v.size());++i) solve(v[i],i);
	for(int i=1;i<=m;++i){
		res=0;
		for(int j=1;j<=n;++j) res^=(unsigned long long)(j)*t[j].query(1,k,1,l[i],r[i]);
		cout<<res<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
