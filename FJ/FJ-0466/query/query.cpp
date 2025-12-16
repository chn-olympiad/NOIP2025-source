#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <cstring>
#define ll long long
#define R(a,b,c) for(ll a=b;a<=c;a++)
#define E(a,b,c) for(ll a=b;a>=c;a--)
using namespace std;
ll a[1000025];
ll qs[1000025];
ll QL[1000025];
ll QR[1000025];
ll cnt=0;
unordered_map<ll,ll> mp[50025];
ll L[1000025];
ll R[1000025];
ll st[50025][20];
ll ans[50025][1025];
ll gma(ll l,ll r){
	ll tt=__lg(r-l+1);
//	cout<<l<<" "<<r<<endl;
	if(qs[st[l][tt]]>qs[st[r-(1<<tt)+1][tt]])return st[l][tt];
	return st[r-(1<<tt)+1][tt];
}
int cf(ll l,ll r,ll s,ll t){
	if(s<=l&&r<=t){
		if(mp[l].count(r))return 0;
		mp[l][r]=++cnt;
		L[cnt]=l;
		R[cnt]=r;
		return 0;
	}
	ll mid=l+r>>1;
	if(s<=mid)cf(l,mid,s,t);
	if(t>mid)cf(mid+1,r,s,t);
	return 0; 
}
ll tans[50025];
ll bc[50025];
ll bcnt=0;
int cf2(ll l,ll r,ll s,ll t){
	if(s<=l&&r<=t){
		bc[++bcnt]=mp[l][r];;
		return 0;
	}
	ll mid=l+r>>1;
	if(s<=mid)cf2(l,mid,s,t);
	if(t>mid)cf2(mid+1,r,s,t);
	return 0; 
}
ll tt[50025];
ll stk[50025];
ll d[50025<<2];
inline int ins2(ll l,ll r,ll s,ll t,ll x,ll p){
	if(s<=l&&r<=t){
		d[p]=max(d[p],x);
		return 0;
	}
	ll mid=l+r>>1;
	if(s<=mid)ins2(l,mid,s,t,x,p<<1);
	if(t>mid)ins2(mid+1,r,s,t,x,p<<1|1);
	return 0;
}
inline ll gs2(ll l,ll r,ll x,ll ma,ll p){
	if(l==r)return max(ma,d[p]);
	ll mid=l+r>>1;
	if(x<=mid)return gs2(l,mid,x,max(ma,d[p]),p<<1);
	return gs2(mid+1,r,x,max(ma,d[p]),p<<1|1);
}
ll bg=0,ed=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll n;
	cin>>n;
	R(i,1,n)cin>>a[i];
	R(i,1,n)qs[i]=qs[i-1]+a[i];
	if(n<=3000){
		ll q;
		cin>>q;
		while(q--){
			ll L,R;
			cin>>L>>R;
			R(j,1,n*4)d[j]=-1e15;
			R(j,1,n-L+1){
				R(k,j+L-1,min(n,j+R-1)){
					ins2(1,n,j,k,qs[k]-qs[j-1],1);
				}
			}
			unsigned ll res=0;
			R(k,1,n){
				ll nw=-1e15;
				res^=(unsigned ll)k*gs2(1,n,k,-1e15,1);
			}
			cout<<res<<'\n';
		}
		return 0;
	}
	R(i,1,n)st[i][0]=i;
	R(j,1,16)R(i,1,n-(1<<j)+1){
		if(qs[st[i][j-1]]>qs[st[i+(1<<j-1)][j-1]])st[i][j]=st[i][j-1];
		else st[i][j]=st[i+(1<<j-1)][j-1];
	}
	ll q;
	cin>>q;
	R(i,1,q){
		cin>>QL[i]>>QR[i];
		cf(1,n,QL[i],QR[i]);
	}
	R(i,1,cnt){
		ll mid=L[i]+R[i]>>1;
		if(mp[L[i]].count(mid)&&mp[mid+1].count(R[i])){
			ll A=mp[L[i]][mid],B=mp[mid+1][R[i]];
			R(j,1,n)ans[i][j]=max(ans[A][j],ans[B][j]);
			continue;
		}
		R(j,1,n*4)d[j]=-1e15;
		R(j,1,n-L[i]+1){
			ll tr=min(n,j+R[i]-1);
			R(sr,j+L[i]-1,tr){
				ins2(1,n,j,sr,qs[sr]-qs[j-1],1);
			}
		}
		R(j,1,n)ans[i][j]=gs2(1,n,j,-1e15,1);
	}
	R(i,1,q){
		bcnt=0;
		cf2(1,n,QL[i],QR[i]);
		unsigned ll res=0;
		R(k,1,n){
			ll nw=-1e15;
			R(j,1,bcnt)nw=max(nw,ans[bc[j]][k]);
			res^=(unsigned ll)k*nw;
//			cout<<nw<<" ";
		}
//		cout<<'\n';
		cout<<res<<'\n';
	}
	return 0;
}
