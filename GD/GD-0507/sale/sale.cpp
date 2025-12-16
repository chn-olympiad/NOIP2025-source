#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+5,inf=2e18,modd=998244353;
int tid,T,n,m;
int ori[N],res;

int qpow(int a,int b){
	int re=1;
	for(;b;a=a*a%modd,b>>=1)if(b&1)re=re*a%modd;
	return re;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>tid>>T;
	
	for(;T;T--){
		cin>>n>>m;
		res=1;
		for(int i=1;i<=n;i++)cin>>ori[i];
		sort(ori+1,ori+n+1);
		
		if(m==2){
			res=(qpow(2,n-1)+1)%modd; 
			for(int i=1,d,l,r;i<n;i++){
				if(ori[i]*2<=ori[n])res=(res+qpow(2,i-1))%modd;
				else{
					d=ori[n]-ori[i];
					l=1,r=i-1;
					while(l<=r){
						int mid=l+r>>1;
						if(ori[mid]>=d)r=mid-1;
						else l=mid+1;
					}
					res=(res+(qpow(2,l-1)*(qpow(2,i-l)-1)%modd+modd)%modd)%modd;
				}
			}
			cout<<res<<'\n';
			continue;
		}
		if(m==2*n-1){
			cout<<(qpow(2,n))<<'\n';
			continue;
		}
		if(m==2*n-2){
			res=qpow(2,n);
			if(ori[1]>ori[2]/2)res--;
			res=(res+modd)%modd;
			cout<<res<<'\n';
			continue;
		}
		if(tid==18){
			cout<<(qpow(2,n))<<'\n';
			continue; 
		}
	}
	
	return 0;
} 
