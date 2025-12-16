#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,minn=1e7,sum1=0,pin=0,tp;
struct node{
	long long first,second,sum;
}a[100005];
bool cmp1(node a,node b){
	return a.first<b.first;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		a[i].sum=a[i].first+a[i].second;
		minn=min(minn,a[i].sum);
	}
	sort(a+1,a+n+1,cmp1);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].first<<" "<<a[i].second<<endl;
//	}
	for(int i=1;i<=n;i+=2){
		if(i+1>n){
			tp=i-1;
			break;
		}
		pin=a[i].first+a[i+1].first;
		if(pin>minn){
			tp=i-1;
			break;
		}else{
			sum1+=pin;
		}
	}
	ans+=tp;
	m-=sum1;
	ans=ans+(m/minn)*2;
	long long mm=m%minn;
	if(mm+a[tp].first>=minn){
		m+=a[tp].first;
		tp--;
		ans--;
		ans+=2;
	}
	m%=minn;
//	cout<<tp<<" "<<m<<" "<<minn<<endl;
	if(m>0){
		for(int i=tp+1;i<=n;i++){
			if(m>=a[i].first){
				m-=a[i].first;
				ans++;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}

