#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+50;
int n,q;
ll a[N],st[N][20],qz[N];
inline ll check(int l,int r){
	int len=log2(r-l+1);
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qz[i]=qz[i-1]+a[i];
		st[i][0]=qz[i];
	}
	for(int len=1;len<=19;len++){
		for(int i=1;i+(1<<len)-1<=n;i++){
			st[i][len]=max(st[i][len-1],st[i+(1<<len-1)][len-1]);
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		ll ans=0;
		for(int j=1;j<=n;j++){
			ll tmp=0;
			for(int k=max(1,j-r+1);k<=j;k++){
				tmp=max(tmp,check(max(k+l-1,j),min(n,k+r-1))-qz[k-1]);
			}
			ans^=tmp;
		}
		cout<<(ull)(ans)<<'\n';
	}
	return 0;
}
