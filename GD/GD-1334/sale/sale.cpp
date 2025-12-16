#include<bits/stdc++.h>
#define int long long
const int N = 5010,Mod=998244353;
using namespace std;
int n,m,a[N];
int ans;

bool vit[N];

int sp[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	sp[0]=1;
	for(int i=1;i<=5000;i++) sp[i]=(sp[i-1]*2)%Mod;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		
		sort(a+1,a+n+1);
		ans=sp[n];
		if(n==1){
			cout<<2<<'\n';
			continue;
		}
		if(c==16||m==2*n-1||c==18){
			cout<<ans%Mod<<'\n';
			continue;
		}
		if(c==17||m==2*n-2){
			if(a[1]*2>a[2]&&a[1]!=a[2])
				ans--;
			cout<<ans%Mod<<'\n';
			continue;
		}
		for(int i=1;i<n;i++){
			for(int j=1;j<=n;j++){
				if(a[i]*2>a[n]&&a[j]*2>a[n]&&a[i]+a[j]>a[n])
					ans-=1;
			}
		}
		cout<<ans<<'\n';
		// 2*n-m  choose 
	}
	return 0;
} 
/*
0 1
3 2
1 3 5
*/
