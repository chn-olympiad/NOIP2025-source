#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int n,m,l,r;
long long a[100005],b[100005];
int solve(){
	memset(b,-0x3f,sizeof(b));
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			if(j-i+1<l || j-i+1>r) continue;
			for(int k=i;k<=j;k++){
				b[k]=max(b[k],a[j]-a[i-1]);
			}
		}
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		ans^=i*b[i];
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>l>>r;
		cout<<solve()<<'\n';
	}
	return 0;
} 
