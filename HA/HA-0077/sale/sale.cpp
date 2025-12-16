#include<bits/stdc++.h>
#define ll long long
using namespace std;
const unsigned ll mod=998244353;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)
			res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}return res;
}const int N=5e3+5;
struct Node{
	ll cst;
	ll VAL;
	ll val,id;
}b[N];
bool cmp2(Node A,Node B){
	return A.val>B.val;
}bool cmp1(Node A,Node B){
	return A.id<B.id;
}bool cmp(Node A,Node B){
	if(A.VAL!=B.VAL)
		return A.VAL>B.VAL;
	if(A.val!=B.val)
		return A.val>B.val;
	return A.id<B.id;
}ll T,n,m,p,c;
ll dp[N];
ll a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			b[i].id=i;
			b[i].val=a[i];
		}if(n<=20){
			for(int bitmask=0;bitmask<(1<<n);++bitmask){
				sort(b+1,b+1+n,cmp1);
				for(int i=0;i<=max(n,m);++i)
					dp[i]=0;
				ll ans1=0;
				ll ans2=0;
				ll calcm=m;
				string s=" ";
				for(int i=0;i<n;++i){
					if(bitmask&(1<<i)){
						s+='1';
					}else{
						s+='2';
					}
				}for(int i=1;i<=n;++i){
					if(s[i]=='1'){
						b[i].cst=1;
					}else{
						b[i].cst=2;
					}b[i].VAL=b[i].val*2/b[i].cst;
				}sort(b+1,b+1+n,cmp);
				for(int i=1;i<=n;++i){
					if(calcm>=b[i].cst){
						ans1+=b[i].val;
						calcm-=b[i].cst;
					}
				}for(int i=1;i<=n;++i){
					for(int j=m;j>=b[i].cst;--j){
						dp[j]=max(dp[j],dp[j-b[i].cst]+b[i].val);
						ans2=max(ans2,dp[j]);
					}
				}if(ans1==ans2)
					++ans;
			}cout<<ans%mod<<'\n';
		}else
			cout<<qpow(2,n)%mod<<'\n';
	}return 0;
}
/*
0 1
3 2
1 3 5
*/
