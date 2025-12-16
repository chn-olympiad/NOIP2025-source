#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long a,b,sum;
}k[100009];
bool cmp(const candy&a,const candy&b){
	if(a.a<b.a)
		return 1;
	return 0;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>k[i].a>>k[i].b;
		k[i].sum=k[i].a+k[i].b;
	}
	long long mn=LLONG_MAX,ans=0;
	for(int i=1;i<=n;i++)
		mn=min(k[i].sum,mn);
	sort(k+1,k+n+1,cmp);
	for(int i=1;i<=n;i++){
		long long tmp=m%mn;
		if(tmp>=k[i].a)
			ans++,m-=k[i].a;
		else if(m>=mn)
			if(k[i].a+k[i+1].a<mn)
				m-=k[i].a+k[i+1].a,i++,ans+=2;
	}
	long long tmp=m/mn*2;
	ans+=tmp;
	cout<<ans; 
	return 0;
} 
//怎么又是DP诈骗
//rp++ 
//后记：100+48+0+0=148,不挂分的话应该能拿个2= 
