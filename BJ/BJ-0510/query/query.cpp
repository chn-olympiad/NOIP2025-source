#include<iostream>
#include<deque>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ull anss=0;
const ll inf=1e18;
ll n,q,a[50005],tree[200005],tag[200005],W3[50005],st[50005][25],W1[50005],W2[50005],ans[50005],lgs[50005],L,R,s[50005];
deque<ll> Q;
ll qry(ll l,ll r){
	l=max(l,1ll);
	r=min(r,n);
	if(l>r){
		return -inf;
	}
	ll k=lgs[r-l+1];
	return max(st[l][k],st[r-(1ll<<k)+1][k]);
}
void build(ll p,ll l,ll r){
	tag[p]=0;
	if(l==r){
		tree[p]=-s[l-1];
		return ;
	}
	ll mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	tree[p]=max(tree[p<<1],tree[p<<1|1]);
}
void psdown(ll p){
	if(tag[p]!=0){
		tag[p<<1]+=tag[p];
		tag[p<<1|1]+=tag[p];
		tree[p<<1]+=tag[p];
		tree[p<<1|1]+=tag[p];
		tag[p]=0;
	}
}
void modify(ll p,ll l,ll r,ll pl,ll pr,ll v){
	if(pl<=l&&r<=pr){
		tree[p]+=v;
		tag[p]+=v;
		return ;
	}
	int mid=(l+r)>>1;
	psdown(p);
	if(pl<=mid){
		modify(p<<1,l,mid,pl,pr,v);
	}
	if(mid<pr){
		modify(p<<1|1,mid+1,r,pl,pr,v);
	}
	tree[p]=max(tree[p<<1],tree[p<<1|1]);
}
void mdfs(ll l,ll r,ll v){
	l=max(l,1ll);
	r=min(r,n);
	if(l<=r){
	//	cout<<l<<" "<<r<<" GO ADD "<<v<<endl;
		modify(1,1,n,l,r,v);
	}
}
ll qrys(ll p,ll l,ll r,ll pl,ll pr){
	if(pl<=l&&r<=pr){
		return tree[p];
	}
	int mid=(l+r)>>1;
	ll ret=-inf;
	psdown(p);
	if(pl<=mid){
		ret=max(ret,qrys(p<<1,l,mid,pl,pr));
	}
	if(mid<pr){
		ret=max(ret,qrys(p<<1|1,mid+1,r,pl,pr));
	}
	return ret;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		st[i][0]=s[i];
	}
	cin>>q;
	for(ll i=2;i<=n;i++){
		lgs[i]=lgs[i>>1]+1;
	}
	for(ll i=1;(1ll<<i)<=n;i++){
		for(ll j=1;j+(1ll<<i)-1<=n;j++){
			st[j][i]=max(st[j][i-1],st[j+(1ll<<(i-1))][i-1]);
		}
	}
	for(ll i=1;i<=q;i++){
		cin>>L>>R;
		for(ll j=1;j<=n;j++){
			W1[j]=qry(L+j-1,n)-s[j-1];
			W2[j]=qry(L+j-1,R+j-1)-s[j-1];
			W3[j]=-s[j-1];
			if(j<=(n-R)){
				W3[j]=-inf;
			}
			if(j>(n-R)){
				W2[j]=-inf;
			}
			ans[j]=-inf;
		}
		for(ll j=1;j<=n;j++){
			while((!Q.empty())&&W1[Q.back()]<=W1[j]){
				Q.pop_back();
			}
			Q.push_back(j);
			while((!Q.empty())&&Q.front()<max(j-L+1,n-R+1)){
				Q.pop_front();
			}
			if(!Q.empty()){
				ans[j]=max(ans[j],W1[Q.front()]);
			}
		}
		while(!Q.empty()){
			Q.pop_front();
		}
		for(ll j=1;j<=n;j++){
			while((!Q.empty())&&W2[Q.back()]<=W2[j]){
				Q.pop_back();
			}
			Q.push_back(j);
			while((!Q.empty())&&Q.front()<(j-L+1)){
				Q.pop_front();
			}
			if(!Q.empty()){
				ans[j]=max(ans[j],W2[Q.front()]);
			}
		}
		while(!Q.empty()){
			Q.pop_front();
		}
		for(ll j=1;j<=n-L;j++){
			while((!Q.empty())&&W3[Q.back()]<=W3[j]){
				Q.pop_back();
			}
			Q.push_back(j);
			ans[j+L]=max(ans[j+L],qry(j+L,n)+W3[Q.front()]);
		}
		while(!Q.empty()){
			Q.pop_front();
		}
		/*
		for(ll j=1;j<=n;j++){
			cout<<ans[j]<<endl;
		}
		cout<<endl;
		*/
		build(1,1,n);
//		cout<<"NOT MODIFIED UP "<<qrys(1,1,n,1,1)<<endl;
		for(ll j=n;j>=1;j--){
			if(!Q.empty()){
				mdfs(j-R+1,Q.back()-R,s[j]);
			}
			else{
				mdfs(j-R+1,n-R+1,s[j]);
			}
			while((!Q.empty())&&s[Q.back()]<=s[j]){
				ll sz=(ll)(Q.size());
				if(sz==1){
					mdfs(Q.back()-R+1,n-R+1,s[j]-s[Q.back()]);
					Q.pop_back();
				}
				else{
					ll cur1,cur2;
					cur1=Q.back();
					Q.pop_back();
					cur2=Q.back();
					mdfs(cur1-R+1,cur2-R,s[j]-s[cur1]);
				}
			}
			Q.push_back(j);
		//	cout<<j<<" MODIFIED UP "<<qrys(1,1,n,1,1)<<endl;
			if(min(j-L,n-R)>=max(j-R+1,1ll)){
				ans[j]=max(ans[j],qrys(1,1,n,max(j-R+1,1ll),min(j-L,n-R)));
			}
		}
		anss=0;
		for(ll j=1;j<=n;j++){
			anss^=(ull)((ull)(j)*(ull)(ans[j]));
		}
		cout<<anss<<endl;
	}
	return 0;
}
