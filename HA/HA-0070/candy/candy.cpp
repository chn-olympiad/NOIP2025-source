#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n,pos,cnt;
ll m,a[N],c[N],ans,mi=1e18,mia,sum;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		ll b;
		scanf("%lld%lld",a+i,&b);
		if(a[i]+b<mi){
			mi=a[i]+b;
			pos=i;
			mia=a[i];
		}
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;++i){
		if(a[i]<mi){
			if(sum+a[i]>m)break;//sum<=m
			sum+=a[i];
			++cnt;
		}else break;
	}
	//不选a
//	for(int i=1;i<=cnt;++i){
//		cout<<a[i]<<' ';
//	}cout<<endl; 
//	cout<<sum<<' '<<cnt<<' '<<mia<<' '<<mi<<endl;
	ll r=(m-sum)/mi*2+cnt;
	ans=max(ans,r);
//	cout<<ans<<endl;
	ll t=(m-sum)%mi;
	for(int i=cnt;i>=1;--i){
		t+=a[i];
		r-=1;
		if(t>=mi){
			t-=mi;
			r+=2;
		}
		ans=max(ans,r);
	}
//	cout<<ans<<endl;
	//选到a
	if(mia<=m){
		sum+=mia;
		while(sum>m){
			sum-=a[cnt];
			--cnt;
		}
		r=(m-sum)/mi*2+cnt+1;
		ans=max(ans,r);
		t=(m-sum)%mi;
		for(int i=cnt;i>=1;--i){
			t+=a[i];
			r-=1;
			if(t>=mi){
				t-=mi;
				r+=2;
			}
			ans=max(ans,r);
		}
	}
	printf("%lld\n",ans);
	return 0;
}
