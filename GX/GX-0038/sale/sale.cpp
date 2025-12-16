#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,a[5005],mina=0x3f3f3f3f,maxa=0,cnt[5005],ret;
long long cnnt,ans,mod=998244353;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		maxa=0;
		mina=0x3f3f3f3f;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxa=max(maxa,a[i]);
			mina=min(mina,a[i]);
		}
		if(maxa==mina){
			cout<<0<<endl;
		}
		else{
			if(m==2){
				sort(a+1,a+n+1);
				for(int i=n-1;i>=1;i--){
					ret=0;
					cnnt=1;
					if(a[i]*2>a[n]){
						for(int j=i-1;j>=1;j--){
							if(a[i]+a[j]<a[n]){
								ret++;
							}
						}
						if(ret!=0){
							for(int j=1;j<=ret;j++){
								cnnt=cnnt*2%mod;
							}
							ans=(ans+cnnt)%mod;
						}
					}
				}
				cout<<ans<<endl;
			}
		}
	}
	return 0;
}
