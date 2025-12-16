#include<bits/stdc++.h>
#define endl '\n'
typedef long long ll;
using namespace std;
const int N=1e6+10,MOD=1e9+7;
int n,a[N],sum[N],q,ans[N];
void print(__int128 x){
	if(x==0) return;
	print(x/10);
	int a=x%10;
	cout<<a;
}
void ask(int L,int R){
	for(int i=1;i<=n;i++) ans[i]=0;
	for(int i=1;i<=n;i++){
		for(int k=L;k<=R;k++){
			for(int l=1;l+k-1<=n;l++){
				int r=l+k-1;
				if(l>i||r<i) continue;
				ans[i]=max(ans[i],sum[r]-sum[l]);
			}
		}
	}
	unsigned long long mod=(1<<62);
	unsigned long long res=0;
	for(int i=1;i<=n;i++){
		unsigned long long tmp=i*ans[i]%mod;
		res^=tmp;
	}
	cout<<res<<endl;
}
int main(){
	cin.tie(0)->ios::sync_with_stdio(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ask(L,R);
	}
	return 0;
}

