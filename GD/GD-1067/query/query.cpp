#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N = 5e4+5,M = 3e3+5;
const __int128 mod = (1ll<<64); 

struct Q{
	int L,R; 
}t[N];
int n,q;
ll a[N];
namespace S1{
	ll b[N];
	ll mx[M][M],d[M],st[M][21],lg[N];
	__int128 ans[M];
	vector<int> vec[M];
	void solve(int len){
		int hh=1,tt=0;
		for(int i=1;i<len;i++)
			b[i]=0;
		for(int i=len;i<=n;i++)
			b[i]=a[i]-a[i-len];
		
		for(int i=n;i>=1;i--){
			while(hh<=tt && d[hh]-i>=len)hh++;
			while(hh<=tt && b[d[tt]]<=b[i])tt--;
			d[++tt]=i;
			mx[len][i]=b[d[hh]];
		}
	}
	void init(int id){
		for(int i=0;i<=20;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				if(i==0)st[j][i]=mx[j][id];
				else st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
			}
		}
	}
	__int128 get_mx(ll l,ll r){
		int len=lg[r-l+1];
		return max(st[l][len],st[r-(1<<len)+1][len]);
	}
	void Main(){
		lg[1]=0;
		for(int i=2;i<=n;i++)
			lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++)
			a[i]+=a[i-1];
		for(int i=1;i<=n;i++)
			solve(i);
		
		for(int i=1;i<=n;i++){
			for(int j=t[i].L;j<=t[i].R;j++)
				vec[j].push_back(i); 
		}
		for(ll i=1;i<=n;i++){
			init(i);
			for(int j=1;j<=q;j++)
				ans[j]^=(i*get_mx(t[j].L,t[j].R));
		}
		
		for(int i=1;i<=q;i++){
			__int128 lst=ans[i];
			ans[i]+=mod;
			while(ans[i]>=mod)ans[i]-=mod;
			ll res=ans[i];
			cout<<res<<"\n";
		}
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	
	for(int i=1;i<=n;i++)
		cin>>a[i];
	
	cin>>q;
	for(int i=1;i<=q;i++)
		cin>>t[i].L>>t[i].R;
	if(n<=10000)S1::Main();
	return 0;
}
