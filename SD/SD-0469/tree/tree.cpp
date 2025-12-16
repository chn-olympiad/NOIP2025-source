#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+10;
int T, n, m, a[N], f, f2, cnt, mk[N], ans;
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	
	cin>>T;
	while(T--){
		f=f2=1, cnt=0, ans=0;
		cin>>n>>m;
		for(int i=1; i<=n; i++) mk[i]=0;
		for(int i=2; i<=n; i++){
			cin>>a[i];
			mk[a[i]]=1;
			if(a[i]!=i-1) f=0;
			if(a[i]!=1) f2=0;
		}
		if(f or m==n-1){
			cout<<(n+1)*n/2<<"\n";
			continue;
		}
		if(f2 or m==1){
			cout<<n+1<<"\n";
			continue;
		}
		if(m==2){
			for(int i=1; i<=n; i++){
				if(!mk[i]) cnt++;
			}
			if((n-1)/2.0==cnt) ans=3*cnt+3;
			else ans=cnt+2*(n-1-cnt)+3;
			cout<<ans<<"\n";
			continue;
		}
		cout<<2*n-1<<"\n";
		
	}
	
	return 0;
}
/*
1
7 2
1 2 2 2 2 2

*/
