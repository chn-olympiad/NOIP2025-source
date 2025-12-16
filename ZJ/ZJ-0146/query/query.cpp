#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+10;
ll a[N],s[N],f[N][21],lg[N];
int qu(int l,int r){
	int len=r-l+1;
	return max(f[l][lg[len]],f[r-(1<<lg[len])+1][lg[len]]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("qurey.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		f[i][0]=s[i];
		if(i!=1)lg[i]=lg[i>>1]+1;
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i<=n-(1<<j-1);i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
		}
	}
	int m;
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll ma=-1e18;
			for(int j=max(1,i-r+1);j<=i;j++){
				if(j+l-1<=n)ma=max(ma,qu(max(i,j+l-1),min(n,j+r-1))-s[j-1]);
			}
			ans^=ma*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}