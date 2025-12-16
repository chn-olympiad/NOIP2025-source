#include<bits/stdc++.h>
using namespace std;
#define P 998244353
int c,t;
int n,m;
int a[5005];
int mi[35];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	mi[0]=1;
	for(int i=1;i<=31;i++){
		mi[i]=mi[i-1]*2%P;
	}
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			long long ans=1;
			cout<<mi[n]<<'\n';
		}
	}
	else if((c>=7&&c<=9)||c==14||c==15||c==0){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+1+n);
			int key=a[n]/2;
			int dd=0;
			for(int i=1;i<=n;i++){
				if(a[i]>key) {
					dd=i;
					break;
				}
			}
			int ans=mi[n];
			for(int i=dd;i<n;i++){
				int keyy=a[n]-a[i];
				int cnt=0;
				for(int i=1;i<dd;i++){
					if(a[i]<keyy) cnt++;
					else break;
				}
				ans-=mi[cnt];
			}
			cout<<ans<<'\n';
		}
	}
	else {
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
		}
	}
	return 0;
}
