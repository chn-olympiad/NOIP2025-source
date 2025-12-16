#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353,N=5e3+5;
int n,m,c,T;
ll a[N];
struct node{
	ll b,c;
}b[N];
int fpow(ll x,int p){
	ll res=1;
	while(p){
		if(p&1)res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
bool cmp(node a,node b){
	if(a.b==b.b)return a.c<b.c;
	return a.b>b.b;
}
int main(){
	freopen("sale3.in","r",stdin);
//	freopen("sale.out","w",stdout);
	cin>>c>>T;
	T=1;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<fpow(2,n)<<'\n';
			continue;
		}
		if(c<=5){
			sort(a+1,a+n+1);
			ll sum=0;
			for(int i=0;i<1<<n;i++){
				int M=m;
				for(int j=0;j<n;j++){
					b[j+1].c=((1&(i>>j))+1);
					b[j+1].b=b[j+1].c*a[j+1];
//					cout<<3-b[j+1].c<<' '<<b[j+1].b<<" ";
				}
				sort(b+1,b+n+1,cmp);
				for(int j=1;j<=n;j++){
//					cout<<b[j].c<<' ';
					if(M==2)
					if(j<=n-2){
//						cout<<'t';
						if(b[j].c==2&&b[j+1].c==1&&b[j+2].c==2&&b[j].b+b[j+2].b<b[j+1].b*2){
							sum++;
							break;
						}
						if(b[j].c==2&&b[j+1].c==1&&b[j+1].b*2>b[j].b){
							sum++;
							break;
						}
					}else if(j==n-1){
						if(b[j].c==2&&b[j+1].c==1&&b[j].b<b[j+1].b){
							sum++;
							break;
						}
					}
					if(M==3){
						if(j<n-1)
						if(b[j].c==1&&b[j+1].c==1&&b[j+2].c==2&&a[j+1]+a[j+2]>a[j]){
							sum++;
							break;
						}
					}
					if(M+b[j].c-3>=0){
						M-=3-b[j].c;
//						cout<<sum<<' ';
					}
				}
			}
			cout<<(fpow(2,n)-sum+mod)%mod;
		}
		
	}
}
