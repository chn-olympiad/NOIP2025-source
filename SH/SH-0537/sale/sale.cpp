#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
long long p[5007],mod=998244353;
struct no{
	int x,id;
}a[5007];
bool cmp(no A,no B){
	return A.x<B.x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	p[0]=1;
	for(int i=1;i<=5007;i++){
		p[i]=(p[i-1]*2LL)%mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].id=i;
		}
		if(m==2){
			sort(a+1,a+n+1,cmp);
				int num=a[n].x/2,cnt=0;
				for(int i=1;i<n;i++){
					if(num<a[i].x) cnt++;
					if(num==a[i].x && a[i].id<a[n].id) cnt++;
				}
				long long ans=(p[n-1]+p[n-cnt-1])%mod;
			if(a[n].x>=a[n-1].x+a[n-2].x){
				cout<<ans<<endl;
			}else{
				cout<<p[n]<<endl;
			}
		}else if(m==2*n-1){
			cout<<p[n]<<endl;
		}
	}
	return 0;
}

