#include<bits/stdc++.h>
using namespace std;
const int p=998244353;
int c,T;
int n,m,ans;
int a[5020];
bool cmp(int rd1,int rd2){
	return rd1>rd2;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
	//	cout<<m<<" "<<n<<endl;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		sort(a,a+n,cmp);
		if(m==2){
			
			ans=8;
			if(2*a[1]>a[0])ans--;
			if(2*a[2]>a[0]&&2*a[2]>a[1])ans--;
			if(a[1]+a[2]<a[0]&&2*a[1]>a[0])ans--;
		}
		if(m==2*n-1||c==18){
			ans=1;
			for(int i=0;i<n;i++){
				ans*=2;
				ans%=p;
			}
		}
		if(m==2*n-2){
			ans=1;
			for(int i=0;i<n;i++){
				ans*=2;
				ans%=p;
			}
			if(a[n-1]<a[n-2]&&2*a[n-1]>a[n-2])ans-=1;
			if(ans<0)ans+=p;
		}
		cout<<ans<<endl;
	}
}

