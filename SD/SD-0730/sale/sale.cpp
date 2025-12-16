#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
const int N=5e4,mod=998244353;
using namespace std;
int c,t,n,m,ans,w[N+5],a[N+5];
bool getit(int _){
	int x=0,y=0,sum=0,ans=0;
	for(int i=0;i<n;i++){
		if(_&(1<<i)) sum+=w[i+1]=2;
		else sum+=w[i+1]=1;
	}
	if(sum<m) return 1;
	sum=0;
	a[n+1]=0xc0c0c0c0c0c0c0c0;
	while(1){
		if(x>n&&y>n) break;
		while(x<=n&&w[x]!=1) x++;
		while(y<=n&&w[y]!=2) y++;
		if(a[x]*2>a[y]){
			if(sum+1<=m){
				sum+=1;
				ans+=a[x++];
			}
			else break;
		}
		else{
			if(sum+2<=m){
				sum+=2;
				ans+=a[y++];
			}
			else break;
		}
	}
	if(sum<m){
		int ans1=ans,ans2=ans-a[x]+a[x+1];
		for(int i=x+1;i<=n;i++){
			if(w[i]==1){
				ans1+=a[i];
				break;
			}
		}
		if(ans1>=ans2) return 1;
		else return 0;
	}
	else return 1;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		for(int i=1;i*2<=n;i++){
			swap(a[i],a[n-i+1]);
		}
		for(int i=0;i<(1<<n);i++){
			ans+=getit(i);
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
