#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
const long long mod=998244353;
int c,t,m,n,a[maxn],ans; 
long long qpow(long long x,long long y){
	long long rt=1;
	while(y){
		if(y&1)rt=(rt*x)%mod;
		x=(x*x)%mod,y>>=1;
	}
	return rt;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i+1]&&i!=n)flag=0;
		}
		if(flag){
			// A 4pts exp 18
			cout<<qpow(2,n)<<"\n";
		}if(n<=10){
			// 1~5 20pts exp 1,2
			for(int i=0;i<(1<<n);i++){
				pair<int,int>p[20];
				int now=m,tot=0,sd[25];
				for(int j=0;j<=m;j++)sd[j]=0;
				for(int j=0;j<n;j++){
					if(i&(1<<j)){
						//赋值1
						p[j].first=a[j+1]*2;
						p[j].second=a[j+1];
						for(int l=m;l>=1;l--){
							sd[l]=max(sd[l],sd[l-1]+a[j+1]);
						}
					}else{
						//赋值2
						p[j].first=a[j+1];
						p[j].second=a[j+1];
						for(int l=m;l>=2;l--){
							sd[l]=max(sd[l],sd[l-2]+a[j+1]);
						}
					}
				}
				sort(p,p+n);
				for(int i=n-1;i>=0;i--){
					if(now>=(p[i].second*2)/p[i].first){
						now-=(p[i].second*2)/p[i].first;
						tot+=p[i].second;
					}
				}
				if(tot==sd[m])ans++;
			}
			cout<<ans<<"\n";
		}else if(m==2){
			// 7~9 + 14,15 = 20pts exp 4 7
			int mx=0;
			for(int i=1;i<=n;i++){
				mx=max(mx,a[i]);
			}
			for(int i=1;i<=n;i++){
				if(a[i]<mx&&2*a[i]>mx){
					ans++;
				}
			}
			cout<<qpow(2,ans)<<"\n";
		}else if(m==2*n-1){
			// 16 4pts
			cout<<qpow(2,n)<<"\n";
		}else if(m==2*n-2){
			// 17 4pts exp 8
			ans=qpow(2,n);
			int mn=1e9,cmn=1e9,mncnt,cmncnt;
			//最小值 次小值 
			for(int i=1;i<=n;i++){
				if(mn>a[i]){
					cmn=mn;
					cmncnt=mncnt;
					mn=a[i];
					mncnt=1;
				}else if(mn==a[i]){
					mncnt++;
				}else if(cmn>a[i]){
					cmn=a[i];
					cmncnt=1;
				}
			}
			if(cmn<mn*2){
				ans=(ans+mod-mn)%mod;
			}
			cout<<ans<<"\n";
		}else{
			cout<<"0\n";
		}
	} 
}
/*
m=2&&m=2n-1
m=2: 枚举放1的地方  满足某2*a_i>a_i+1 a_i<a_i+1
m=2*n-1 当且仅当均为2时可能不产生最好答案 ？一定最好！
m=2*n-2 枚举产生1的地方 满足某2*a_i>a_i+1 a_i<a_i+1
*/
