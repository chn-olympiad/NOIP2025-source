#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MaxN=100000;
int n,a[MaxN+1],f[20][MaxN+1],q;
int AskMax(int l,int r){
	if(l>r)swap(l,r);
	int k=__lg(r-l+1);
	return max(f[k][l],f[k][r-(1<<k)+1]);
}
int Calc(int pos,int l,int r){
	int ans=LLONG_MIN;
	for(int i=max(1ll,pos-r+1);i<=pos&&i+l-1<=n;i++){
//		cout<<AskMax(max(pos,i+l-1),min(i+r-1,n))-a[i-1]<<'\n';
		ans=max(ans,AskMax(max(pos,i+l-1),min(i+r-1,n))-a[i-1]);
	}
	return ans;
}
void Solve(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1],f[0][i]=a[i];
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
		}
	}
//	cout<<Calc(3,1,2)<<'\n';
//	return;
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			ans^=((unsigned long long)j)*(unsigned long long)Calc(j,l,r);
//			cout<<((unsigned long long)j)*(unsigned long long)Calc(j,l,r)<<' ';
		}
//		cout<<'\n';
		cout<<ans<<'\n';
	}
}
#undef int
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
//	int T;
//	cin>>T;
//	while(T--)
		Solve();
	return 0;
}

