#include <bits/stdc++.h>
using namespace std;
//long long
const int N=1e5+7;
long long n,m;
long long a1[N],a2[N],b1[N],s[N],minn=INT_MAX,minm,ans1=0,m1,ans2=0,ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a1[i],&b1[i]);
		a2[i]=a1[i];
		s[i]=a1[i]+b1[i];
	}
	m1=m;
	sort(a2+1,a2+1+n);
	for(int i=1;i<=n;i++){
		if(minn>s[i]){
			minn=s[i];
			minm=i;
		}
	}
	ans1=ans1+(m/minn)*2;
	m%=minn;
	while(ans1>=0){
		m1=m;
		ans2=ans1;
		for(int i=1;i<=n;i++){
			
			if(m1<a2[i]) break;
			else{
				m1-=a2[i];
				ans2++;
				
			}
		}
		if(ans<ans2) ans=ans2;
		if(ans2<ans) break;
		m+=minn;
		ans1-=2;
	}
	cout<<ans;
	return 0;
}

