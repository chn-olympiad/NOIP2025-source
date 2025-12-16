#include<bits/stdc++.h>
using namespace std; 
typedef long long ll;
const int N=5010,P=998244353;
ll qmi(ll a,ll b,ll p){
	ll res=1;
	while(b){
		if(b&1)res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
int n,a[N],m,c,t;
typedef pair<double,int> pdi;
struct it{
	double v;int tp,id;
	bool operator<(const it b)const{
		if(v!=b.v)return v>b.v;
		else if(tp!=b.tp)return tp<b.tp;
		else return id<b.id;
	}
}sq[N];
#define x first
#define y second
ll fr[N];
void sieve(){
	fr[1]=1;
	for(int i=2;i<N;i++)fr[i]=fr[i-1]*i%P;
}
ll C(int a,int b){
	return fr[b]*qmi(fr[a],P-2,P)%P*qmi(fr[b-a],P-2,P)%P;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	sieve();
	cin>>c>>t;
	cout<<c<<' '<<t<<endl;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]*=-1;
		}
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)a[i]*=-1;
		if(m==2){
			if(a[1]>=2*a[2])cout<<qmi(2,n,P)<<endl;
			else cout<<((qmi(2,n,P)-n+1)%P+P)%P<<endl;
		}
		else if(m==2*n-1){
			cout<<qmi(2,n,P)<<endl;
		}
		else if(n<=10){
			for(int i=0;i<(1<<10);i++){
				for(int j=1;j<=10;j++){
					if((i>>(j-1))&1)
					sq[j]={1.0*a[i]/2,2,j};
					else
					sq[j]={1.0*a[i],1,j};	
				}
				sort(sq+1,sq+1+n);
				//for(int i=1;i<=n;i++)
				
				cout<<qmi(2,n,P)<<endl;
			}
		}
		else{
			ll res=0;
			for(int i=m%2;i<=n;i+=2)
				(res+=C(i,n))%=P;
			cout<<res<<endl;
		}
	}
}
