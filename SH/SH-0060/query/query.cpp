#include<bits/stdc++.h>
#define ll long long
#define a first
#define b second
using namespace std;
ll n,q;
ll a[50010];
//ll _mul[50010][25];
//ll _2exp[25];
//ll tmp[50010];
ll tree[400080];
ll s[50010];
ll len[50010];
void init(ll l,ll r,ll id){
	if(l==r){
		tree[id]=len[l];
		return;
	}
	int mid=(l+r)/2;
	init(l,mid,id*2);
	init(mid+1,r,id*2+1);
	tree[id]=max(tree[id*2],tree[id*2+1]);
}
ll query(ll l,ll r,ll cl,ll cr,ll id){
	if(l==cl && r==cr){
		return tree[id];
	}
	ll mid=(cl+cr)/2;
	ll res=-1e14;	
	if(l<=mid)res=max(res,query(l,min(mid,r),cl,mid,id*2));
	if(r>=mid+1)res=max(res,query(max(mid+1,l),r,mid+1,cr,id*2+1));
	return res;
}
ll ans[50010];
int main(){
//	_2exp[0]=1;
//	for(int i=1;i<=20;i++){
//		_2exp[i]=_2exp[i-1]*2;
//	}
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	cin >> n >> q;
	
	for(ll i=1;i<=n;i++){
		cin >> a[i];
		s[i]+=a[i]; 
	}
//	for(int i=1;i<=n;i++)len[i]=-1e14;
//	for(int j=1;j<=n;j++){
//		for(int i=1;j+i<=n;i++){
//			len[j]=max(len[j],s[j+i]-s[i-1]);
//		}
//	}
//	init(1,n,1);
	while(q--){
		ll l,r;
		cin >> l >> r;
		
//		for(int i=1;i<=n;i++){
//			for(int j=l;j<=r;j++){
//				for(int k=max(1,i-j+1);k<=n-j+1;k++){
//					
//				}
//				ans[i]=max()
//			}
//		}
	}
	return 0;
}

