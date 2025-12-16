#include<bits/stdc++.h>
#define int long long
#define eb emplace_back
using namespace std;
const int N=5e4+5,M=1e5+5,P=998244353;
const double eps=1e-8;
int c,t,ans,n,m,a[N],w[N],f[M];
struct Nd{double b;int a,w,id;};
inline bool cmp(Nd a,Nd b){return abs(a.b-b.b)<eps?(a.a==b.a?a.id<b.id:a.a>b.a):a.b>b.b;}
inline int qp(int x,int n){
	int a=1;
	while(n){
		if(n&1) a=a*x%P;
		x=x*x%P,n>>=1;
	}
	return a;
}
inline int calc(){
	vector<Nd> v;
	for(int i=1;i<=n;i++) v.eb(Nd{1.0*a[i]/w[i],a[i],w[i],i});
	sort(v.begin(),v.end(),cmp);
	int c=0,s=0;
	for(Nd i:v) if(c+i.w<=m) c+=i.w,s+=i.a;
	for(int i=1;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
//	assert(f[m]>=s);
	return f[m]==s;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=10){//bf 20pts
			int ans=0;
			for(int i=(1<<n)-1;~i;i--){
				for(int j=1;j<=n;j++){
					if((i>>(j-1))&1){
						w[j]=1;
					}else w[j]=2;
				}
				int x=calc();
				ans+=x;
//				if(!x){
//					cout<<"invalid  :  ";
//					for(int j=1;j<=n;j++) cout<<w[j]<<" ";
//					cout<<"        "<<f[m]<<"\n";
//				}
			}
			cout<<ans%P<<"\n";
		}else if(c==18){//SPEA 4pts
			cout<<qp(2,n)<<"\n";
		}else if(m==2){
			int mx=*max_element(a+1,a+1+n),hm=mx/2;
			int c=0,s=0;
			for(int i=1;i<=n;i++){
				if(a[i]<=hm) c++;
				else if(a[i]<mx) s++;
			}
			cout<<(qp(2,n)-s*qp(2,c)%P+P)%P<<"\n";
		}
	}
	return 0;
}
