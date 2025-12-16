#include<bits/stdc++.h>
using namespace std;
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define ll long long
#define ull unsigned long long
int n,m;
pair<int,int>que[50010];
ll a[50010];
struct node{vector<ll>x;}emp;
node ans[1030];
struct qry{int l,r;}q[1030];
void gt(int len,node&res){
	res.x.resize(n+1);
	int l=1,r=0;
	for(int i=1;i<=n;++i){
		if(i+len-1<=n){
			const int nwv=a[i+len-1]-a[i-1];
			while(l<=r&&que[r].second<=nwv)--r;
			que[++r]={i,nwv};
		}
		res.x[i]=que[l].second;
		if(que[l].first==i-len+1)++l;
	}
}
void cmx(node&a,const node&b){
	if(!b.x.size())return;
	if(!a.x.size())a.x.resize(n+1,(long long)(-1e18));
	int i=1;
	for(i=1;i+7<=n;i+=8){
		a.x[i]=max(a.x[i],b.x[i]);
		a.x[i+1]=max(a.x[i+1],b.x[i+1]);
		a.x[i+2]=max(a.x[i+2],b.x[i+2]);
		a.x[i+3]=max(a.x[i+3],b.x[i+3]);
		a.x[i+4]=max(a.x[i+4],b.x[i+4]);
		a.x[i+5]=max(a.x[i+5],b.x[i+5]);
		a.x[i+6]=max(a.x[i+6],b.x[i+6]);
		a.x[i+7]=max(a.x[i+7],b.x[i+7]);
	}
	for(;i<=n;++i)a.x[i]=max(a.x[i],b.x[i]);
}
node slv(int l,int r,vector<int>&qid,bool flg){
	if(!flg&&!qid.size())return emp;
	if(!qid.size()){
		node res,tmp;gt(l,res);
		for(int i=l+1;i<=r;++i)gt(i,tmp),cmx(res,tmp);
		return res;
	}
	if(l==r){
		node res;gt(l,res);
		for(auto i:qid)cmx(ans[i],res);
		return res;
	}
	const int mid=l+r>>1;
	vector<int>L,R,u;
	for(auto i:qid){
		if(q[i].l<=l&&q[i].r>=r)u.push_back(i);
		else{
			if(q[i].l<=mid)L.push_back(i);
			if(q[i].r>mid)R.push_back(i);
		}
	}qid.clear(),qid.shrink_to_fit();
	node res(slv(l,mid,L,flg|u.size()));cmx(res,slv(mid+1,r,R,flg|u.size()));
	for(auto i:u)cmx(ans[i],res);
	return res;
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	fre("query");
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],a[i]+=a[i-1];
	cin>>m;
	vector<int>qid;
	for(int i=1;i<=m;++i)cin>>q[i].l>>q[i].r,qid.push_back(i);
	slv(1,n,qid,0);
	for(int i=1;i<=m;++i){
		ull r=0;
		for(int j=1;j<=n;++j)r^=1ull*j*ans[i].x[j];
		cout<<r<<'\n';
	}
	return 0;
}