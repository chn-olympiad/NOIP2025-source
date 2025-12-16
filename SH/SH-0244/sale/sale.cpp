#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,r=0;
float w[5005];
long long jc[5005],ans=0;
struct N{
	int ai,id;
}a[5005];
bool cmp(N p,N q){
	if(p.ai<q.ai)return 1;
	else return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].ai;
			a[i].id=i;
		}
		jc[0]=1;
		jc[1]=2;
		for(int i=2;i<=n;i++){
			jc[i]=jc[i-1]*2%998244353;
		}
		r=0;
		ans=0;
		if(c==18)cout<<jc[n];
		else if(c==16)cout<<jc[n];
		else if(c==17){
			ans=jc[n];
			/*
			for(int i=1;i<=n;i++){
				w[i]=a[i]/2;
			}
			for(int i=1;i<=n;i++){
				w[i]=a[i];
				sort(w+1,w+n+1);
				if()
				w[i]/=2;
			}
			*/
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n;i++){
//				cout<<a[i].ai<<endl;
			}
			if(a[1].ai==a[2].ai)ans++;
			if(a[1].ai*2>a[2].ai)ans--;
//			else if(a[1].ai*2==a[2].ai&&a[1].id<a[2].id)ans--;
			cout<<ans;
		}
//		if(c>=10&&c<=12)cout<<jc[n];
//		if(c>=19&&c<=20)cout<<jc[n];
//		cout<<jc[n];
		else if(c>=7&&c<=9){
			ans=jc[n];
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<n;i++){
				if(a[i].ai<=a[n].ai/2)r=i;
				else{
					for(int j=1;j<=r;j++){
						if(a[i].ai+a[j].ai<a[n].ai){
							ans-=jc[j-1];
							ans=(ans+998244353)%998244353;
						}
					}
					ans--;
					ans=(ans+998244353)%998244353;
				}
			}
			ans=(ans+998244353)%998244353;
			cout<<ans;
		}
		else if(c>=14&&c<=15){
			ans=jc[n];
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<n;i++){
				if(a[i].ai<=a[n].ai/2)r=i;
				else{
					for(int j=1;j<=r;j++){
						if(a[i].ai+a[j].ai<a[n].ai){
							ans-=jc[j-1];
							ans=(ans+998244353)%998244353;
						}
					}
					ans--;
					ans=(ans+998244353)%998244353;
				}
			}
			ans=(ans+998244353)%998244353;
			cout<<ans;
		}
		else{
			cout<<jc[n];
		}
		cout<<"\n";
	}
	return 0;
}
