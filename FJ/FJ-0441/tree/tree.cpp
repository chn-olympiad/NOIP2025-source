#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T;
int n,m;
int f[N];
int h[N];
int sum[N];
long long ans;
void solve_13_14(){//8pts
	int s[N],max_=0;
	memset(s,0,sizeof(s));
	for(int i=1;i<=n;i++){
		if(i==1) continue;
		s[f[i]]+=1;
	}
	for(int i=2;i<=n;i++){
		max_=max(max_,s[i]);
	}
	ans+=(max_+2);
	for(int i=2;i<=n;i++){
		if(f[i]==1) {
			ans+=(s[i]+1);
			if(s[i]!=0) ans+=1;
		}
	}
	return;
}
void solve(){
	ans+=1;
	ans+=n;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(h,0,sizeof(h));
		memset(sum,0,sizeof(sum));
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
		}
		if(m==1) {
			solve();
			cout<<ans<<endl;
			continue;
		}
		if(m==2) {
			solve_13_14();
			cout<<ans<<endl;
			continue;
		}
		h[1]=1;
		for(int i=2;i<=n;i++){
			h[i]=h[f[i]]+1;
		}
		for(int i=1;i<=n;i++){
			ans+=h[i];
		}
		cout<<ans<<endl;
	}
	return 0;//8pts
}
