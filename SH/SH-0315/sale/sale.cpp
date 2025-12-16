#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+9;
const ll MOD=998244353;
ll n,m;
ll a[N],st[N],f[N][2*N+9];
struct node{
	ll v,num;
	double w;
}ca[N];
bool cmp1(const node &a,const node &b){
	return a.w>b.w||(a.w==b.w&&a.v>b.v)||(a.w==b.w&&a.v==b.v&&a.num<b.num);
}
bool cmp2(const node &a,const node &b){
	return a.v>b.v;
}
ll ksm(ll a,ll b){
	ll ans=1;
	a=a%MOD;
	while(b){
		if(b&1) ans=ans*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		bool A=true,B=true;
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]) A=false;
			ca[i].v=a[i];
			ca[i].num=i;
		}
		if(A){
			cout<<ksm(2,n)<<'\n';
		}
		else{
			ll ans=0;
			for(ll stat=0;stat<(1<<n);stat++){
				for(ll i=0;i<n;i++) st[i+1]=((stat>>i)&1)+1;
				for(ll i=1;i<=n;i++) ca[i].w=a[i]*1.0/st[i];
				sort(ca+1,ca+n+1,cmp2);
				ll max_value=0,now_value=0,tmp=m;
				memset(f,0,sizeof(f));
				for(int i=1;i<=n;i++){
					for(int j=1;j<=m;j++){
						if(j-st[ca[i].num]>=0) f[i][j]=max(f[i][j],f[i-1][j-st[ca[i].num]]+ca[i].v);
					}
				}
				max_value=f[n][m];
				tmp=m;
				sort(ca+1,ca+n+1,cmp1);
				for(ll i=1;i<=n;i++){
					if(tmp>=st[ca[i].num]){
						tmp-=st[ca[i].num];
						now_value+=ca[i].v;
					}
				}
				if(now_value==max_value){
					ans++;
				}
				ans%=MOD;
				//for(ll i=1;i<=n;i++) cout<<st[i]<<" ";
				//cout<<endl;
				//cout<<"                now:"<<now_value<<endl;
				//cout<<"                max:"<<max_value<<endl;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
//?+?
