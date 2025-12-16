#include<bits/stdc++.h> 
using namespace std;
using ll =long long;
using ull =unsigned long long;
constexpr int N=1e5+5;
int a[N];
ll b[N];
ll maxn[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	} 
	
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		memset(maxn,-0x7f,sizeof(maxn));
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=min(n,i+r-1);j++){
				for(int k=i;k<=j;k++){
					maxn[k]=max(maxn[k],b[j]-b[i-1]);
				}
			}
		}
		ull ans=0;
		for(ull i=1;i<=n;i++){
			ans^=(i*(ull)(maxn[i]));
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
