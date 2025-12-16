#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long tot=0,ans=0,aa=0;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(tot==0 || a[i]+b[i]<tot){
			tot=a[i]+b[i];
			aa=a[i];
			if(a[i]*2<tot)	aa=b[i];
		}
	}
	sort(a+1,a+n+1);
	long long p=0,maxn=0;
	bool flag=0;
	for(long long i=1;i<=n;i++){
		if(a[i]*2>=tot || m-a[i]<0){
			flag=1;
			p=a[i];
			break;
		}
		maxn=a[i];
		m-=a[i];
		ans++;
	}
	//cout<<m<<" "<<ans<<endl;
	ans+=m/tot*2;
	long long ans1=ans;
	long long ans2=ans;
	long long k=m%tot;
	//cout<<ans<<" "<<k<<" "<<maxn<<" "<<p<<" "<<tot<<endl;
	if(k+maxn>=tot){
		ans1++;
		long long kk=k+maxn-tot;
		if((!flag) && kk>=aa)	ans1++;
		else if(flag && kk>=aa+p)	ans1+=2;
		else if(flag &&(kk>=aa||kk>=p)&& kk<=aa+p)	ans1++;
	}
	if((!flag) && k>=aa)	ans2++;
	else if(flag && k>=aa+p)	ans2+=2;
	else if(flag &&(k>=aa||k>=p)&& k<=aa+p)	ans2++;	
	cout<<max(ans1,ans2);
	return 0;
}

