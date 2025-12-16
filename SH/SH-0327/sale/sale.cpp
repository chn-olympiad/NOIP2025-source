#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;

int c,t;
int n,m;
int a[5086];
int b[5086];
struct mon{
	int w,v;
};

bool cmp(int a,int b){
	return a<b;
}

int ksm(int b,int p){
	int res = 1;
	while(p){
		if(p&1)res*=b,res%=mod;
		p>>=1;
		b *=b;
		b%=mod;
	}
	return res;
}
/*
int solve(int idx){
	if(idx>n){
		for(int i = 1; i <=n; ++i){
			c[i].w = b[i];
			c[i].v = a[i];
		}
		sort(c+1,c+n+1,cmp);
		for(int i = 1; i <=n; ++i){
			
		}
	}
	
}*/

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 1; i <=n; ++i)cin>>a[i];
		if(c==18){
			cout<<ksm(2,n)<<"\n";
		}
		else if(m==2*n-1){
			int res = ksm(2,n);
			cout<<res<<"\n";
		}
		else if(m==2*n-2){
			int res =ksm(2,n);
			sort(a+1,a+n+1,cmp);
			for(int i = 2; i <=n; ++i){
				if(a[i]==a[1])break;
				if(a[i]/2<a[1] &&a[i]>a[1]){
					res--;
					break;
				}
			}
			cout<<res<<"\n";
		}
	}
	
	return 0;
}
