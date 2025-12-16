#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353;
int n,m,a[N];
struct node{
	int a,w,id;
};
bool cmp(node x,node y){
	return 1.0*x.a/x.w==1.0*y.a/y.w?(x.a==y.a?x.id<y.id:x.a>y.a):1.0*x.a/x.w>1.0*y.a/y.w;
}
long long calc1(int s){
	long long res=0;
	vector<node>vec;
	for(int i=1;i<=n;i++)
		if(s>>(i-1)&1)vec.push_back({a[i],2,i});
		else vec.push_back({a[i],1,i});
	sort(vec.begin(),vec.end(),cmp);
	int m_=m;
	for(node x:vec){
		if(x.w<=m_)m_-=x.w,res+=x.a;
	}
	return res;
}
long long f[N<<1];
long long calc2(int s){
	long long res=0;
	for(int i=1;i<=n;i++){
		int w=(s>>(i-1)&1)?2:1;
		for(int j=m;j>=w;j--)
			f[j]=max(f[j],f[j-w]+a[i]);
	}
	for(int j=0;j<=m;j++)
		res=max(res,f[j]);
//	for(int j=0;j<=m;j++)
//		cout<<"f"<<j<<' '<<f[j]<<endl;
	for(int i=0;i<=m;i++)
		f[i]=0;
	return res;
}
void doit(){
	cin>>n>>m;
	bool flag=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1]&&i>1)flag=0;
	}
	if(flag){
		int ans=1;
		for(int i=1;i<=n;i++)
			ans=2ll*ans%mod;
		cout<<ans<<endl;
		return;
	}
	long long ans=0;
	for(int s=0;s<(1<<n);s++){
//		cout<<"s"<<s<<' '<<calc1(s)<<' '<<calc2(s)<<endl;
		if(calc1(s)==calc2(s))ans++;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)doit();
	return 0;
}
