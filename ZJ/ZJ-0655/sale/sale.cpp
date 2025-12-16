#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD=998244353;
const int MAXN=5e3+10;

int a[MAXN];
int n,m;
int c,t;

bool flagA,flagB;

void init(){
	flagA=1;
	flagB=1;
	memset(a,0,sizeof(a));
}

ll quickpow(ll a,ll b){
	ll ret=1,base=a;
	while(b){
		if(b&1)ret=(ret*base)%MOD;
		base=(base*base)%MOD;
		b>=1;
	}
	return ret;
}

int main(){
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin>>c>>t;
	while(t--){
		
		init();
		
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])flagA=0;
			if(a[i]<=(int)5e8)flagB=0;
		}
		
//		cout<<"flagA="<<flagA<<endl;
//		cout<<"flagB="<<flagB<<endl;
		
		if(flagA){
			cout<<quickpow(2,n)<<'\n';
			continue;
		}
		
	}
	
	return 0;
}
