#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const ll N=5e4+50;
const ll mod=(1<<64);
ll n,q,s[N];
void solve1(int l1,int r1){
	ll ans=0;
	for(int i=1;i<=n;i++){
		ll anss=-mod;
		for(int len=l1;len<=r1;len++){
			for(int r=i;r<=n;r++){
				int l=r-len+1;
				if(l<1||l>i)continue;
				anss=max(anss,s[r]-s[l-1]);
			}
		}anss=i*anss;
//		if(anss<0)anss+=mod;
		ans=ans^anss;
	}cout<<ans<<'\n';
}
int main(){
//	freopen("query1.in","r",stdin);
//	freopen("ans.txt","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		ll x;cin>>x;
		s[i]=s[i-1]+x;
	}cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		solve1(l,r);
	}
	return 0;
}
