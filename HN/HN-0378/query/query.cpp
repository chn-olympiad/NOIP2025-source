#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=1e5+5;
int a[N];
int n,L,R,que[N],q,l,r,len;
ull work(int l,int r,int x){
	R=0,L=1;
	int ans=-1e18;
	for(int i=x;i-r+1<=x;i++){
		while(L<=R&&que[L]<i-r+l)
			L++;
		while(L<=R&&a[que[R]]<=a[i])
			R--;
		if(i<=n)
			que[++R]=i;
		if(i-r>=0&&L<=R){
			ans=max(ans,a[que[L]]-a[i-r]);
		}
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++)
			ans^=(1ull*i*work(l,r,i));
		cout<<ans<<'\n'; 
	}
	return 0;
}