#include<bits/stdc++.h>
//#define int long long
#define FST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
#define ull unsigned long long
#define ll long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid(l,r) ((l+r)>>1)
#define db(x) cout<<x<<endl
#define fclose buyaojiafclose
using namespace std;
const int maxn=5e4+37;
int a[maxn];
int n;
ll sum[maxn];
ll t[maxn<<2];
void build(int p,int l,int r){
	t[p]=-1e18;
	if(l==r){
		return ;
	}
	int midd=mid(l,r);
	build(ls(p),l,midd);
	build(rs(p),midd+1,r);
}
void change(int p,int nowl,int nowr,int l,int r,ll num){
	if(nowl>=l&&nowr<=r){
		t[p]=max(t[p],num);
		return ;
	}
	int midd=mid(nowl,nowr);
	if(l<=midd)change(ls(p),nowl,midd,l,r,num);
	if(r>midd)change(rs(p),midd+1,nowr,l,r,num);
}
ll cat(int p,int nowl,int nowr,int pos){
	if(nowl==nowr){
		return t[p];
	}
	int midd=mid(nowl,nowr);ll res=t[p];
	if(pos<=midd)res=max(res,cat(ls(p),nowl,midd,pos));
	else res=max(res,cat(rs(p),midd+1,nowr,pos));
	return res;
}
unordered_map<ll,ull> mp;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	FST;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
//		L=1,R=n;
		ull hs=1ll*L*500000ll+R;
		if(mp.count(hs)){
			cout<<mp[hs]<<endl;
			continue;
		}
		ull ans=0;
		build(1,1,n);
		for(int i=1;i<=n;i++){
			for(int j=i+L-1;j<=n&&j-i+1<=R;j++){
				change(1,1,n,i,j,sum[j]-sum[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			ll mx=cat(1,1,n,i);
//			cout<<"k"<<i<<" "<<mx<<endl;
			ull w=1ull*i*mx;
			ans^=w;
		}
		mp[hs]=ans;
		cout<<ans<<endl;
	}
	return 0;
}

