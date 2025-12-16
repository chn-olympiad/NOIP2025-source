#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,m;
struct candy{
	int a,b,c;
}a[500001];
bool cmp(candy x,candy y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld %lld",&a[i].a,&a[i].b);
		a[i].c = a[i].a+a[i].b;
	}
	sort(a+1,a+1+n,cmp);
	int mi = 1e18,mipos = 0;
	for(int i = 1;i<=n;i++){
		if(a[i].c<mi){
			mi = a[i].c;
			mipos = i;
		}
	}
	int sum = 0,ans = 0;
	for(int i = 0;i<=n;i++){
		sum+=a[i].a;
		ans = max(ans,i+(m-sum)/a[mipos].c*2);
	}
	cout<<ans<<endl;
//	int ans = m/mi;
//	m-=ans*mi;
//	ans*=2;
//	int pos = 1;
//	for(int i = 1;i<=n;i++){
//		if(m>=a[i].a){
//			ans++;
//			m-=a[i].a;
//		}else{
//			pos = i;
//			break;
//		}
//	}
//	a[n+1].a = 1e18;
//	a[n+1].b = 1e18;
//	a[n+1].c = 2e18;
//	int fl = 0;
//	for(int i = pos+1;i<=n;i+=2){
//		int g = (fl==0)?a[mipos].b:a[mipos].a;
//		if(m+g>=a[i].a+a[i-1].a){
//			m+=g;
//			ans++;
//			m-=a[i].a+a[i-1].a;
//		}
//	}
//	cout<<ans<<endl;
	return 0;
}
/*
xianmaicxiaozu?

3 3
4 1

ozhinengmanzux>=y
weisha.

4 16
1 4
2 5
2 6
3 5

ooozhijiesaoyibiankanaqvdaonashengxiademaicxiaode
danshiweishahuimaimiposyihoude???
najiusaodaon.
guole.
9:05over.+[0,100]
*/
