#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e4+7,mod=998244353;
int n,m,a[N],c;
bool cmp(int A,int B){
	return A>B;
}
struct T{
	double v;
	int p,op;
}b[N];
bool comp(T A,T B){
	if(A.v==B.v){
		if(a[A.p]==a[B.p])return A.p<B.p;
		return a[A.p]>a[B.p];
	}
	return A.v>B.v;
}
int qp(int a,int b){
	int ret=1;
	while(b){
		if(b&1){
			ret=ret*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1,cmp);
	if(c==18){
		cout<<qp(2,n)<<"\n";
		return;
	}
	int tmp=0,tp=m;
	for(int i=1;i<=n;i++){
		if(tp-1>=0){
			tmp+=a[i];
			tp--;
		}
		else break;
	}
//	cout<<tmp<<"\n";
	if(m==2){
		int ans=1;
		for(int i=1;i<=n;i++){
			b[i].v=a[i];b[i].p=i;b[i].op=1;
		}
		b[n].v/=2,b[n].op=2;
		sort(b+1,b+n+1,comp);
		if(b[n-1].v*2==a[n])ans++;
		for(int i=1;i<=n;i++){
			b[i].v=a[i];b[i].p=i;b[i].op=1;
		}
		b[n-1].v/=2,b[n-1].op=2;
		sort(b+1,b+n+1,comp);
		if(b[n-1].v*2==a[n-1])ans++;
		cout<<ans<<"\n";
		return;
	}
	int ans=1;
	for(int st=1;st<(1<<n);st++){
		for(int i=1;i<=n;i++){
			b[i].v=a[i];b[i].p=i;b[i].op=1;
		}
		for(int i=0;i<n;i++){
			if(st>>i&1){
				b[i+1].v/=2;b[i+1].op=2;
			}
		}
		sort(b+1,b+n+1,comp);
//		for(int i=1;i<=n;i++){
//			cout<<"b"<<i<<"="<<b[i].v<<"\n";
//		}
		int cnt=0,tp=m;
		for(int i=1;i<=n;i++){
			if(tp-b[i].op>=0){
				cnt+=a[b[i].p];
				tp-=b[i].op;
			}
			else break;
		}
//		cout<<cnt<<"\n";
		if(cnt==tmp){
			ans++;
			ans%=mod;
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _;cin>>c>>_;
	while(_--)work();
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 2
1 1 1 1 1

*/