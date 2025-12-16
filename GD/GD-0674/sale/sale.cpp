#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int M=998244353;
int c,t;
int num[N],cnt[N];
int cal(int u){
	int ans=1;
	for(int i=1;i<=u;i++)ans=(ans*2)%M;
	return ans%M;
}
void solve(int n,int m){
	if(num[n-1]*2<num[n] || n==1)cout<<cal(n)<<endl;
	else{
		if(n==2)cout<<cal(n)-1<<endl;
		else{
			long long ans=cal(n);
			for(int i=n-1;i>=1;i--){
				if(num[i]*2>num[n]){
					for(int j=2;j<i;j++){
						ans-=cal(j-1);
					}
				}
			}
			cout<<ans<<endl;
		}
	}
}
int main(){
	freopen("sale4.in","r",stdin);
//	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>num[i];
		sort(num+1,num+1+n);
		if(m==2){
			solve(n,2);
		}
		else{
			for(int i=2;i<=n;i++){
				for(int j=1;j<i;j++){
					if(num[j]*2>=num[i])cnt[i]++;
				}
			}
			long long ans=pow(2,n);
			long long res=0;
			for(int i=n;i>=1;i--){
				for(int j=(m+1)/2;j<=min(n,m);j++){
					if(j-(n-i) && cnt[i]>=j-(n-i))res++;
				}
			}
			cout<<(ans-res)%M<<endl;
		}
	}
	return 0;
}
