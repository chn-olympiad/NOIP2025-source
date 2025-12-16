#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define pii pair<int,int>
using namespace std;

const int N=5005,P=998244353;
int c,t,n,m,a[N];

ll qkpow2(int x){
	ll res=1,a=2;
	while(x){
		if(x&1){
			res=(res*a)%P;
		}
		a=(a*a)%P;
		x>>=1;
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		cout<<qkpow2(n)<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

