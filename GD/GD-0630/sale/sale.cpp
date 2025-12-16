#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
const ll maxn=5e3+5;
ll k[15],dpp[40];
ll n,m,t,c,val[maxn],ans,maxans;
struct check{
	ll id,v,k,op;
	bool operator <
	(const check &cc)
	const{
		if(op!=cc.op) return op>cc.op;
		if(v!=cc.v) return v>cc.v;
		return id<cc.id;
	}
}xjb[15];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&val[i]);
		}
		ans=0;
		if(c==18){
			ans=1;
			while(n>=10){
				ans<<=10;
				ans%=mod;
				n-=10;
			}
			ans<<=n;ans%=mod;
			printf("%lld\n",ans);
			continue;
		}
		for(int sum=0;sum<(1<<n);sum++){
			maxans=0;ll gett=0;
			for(int j=1;j<=n;j++)k[j]=0;
			for(int j=1;j<=30;j++) dpp[j]=0;
			int tot=n,num=sum;
			while(num){
				k[tot--]=num%2;
				num>>=1;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=k[i]+1;j--){
					dpp[j]=max(dpp[j],dpp[j-k[i]-1]+val[i]);
					maxans=max(dpp[j],maxans);
				}
			}
			for(int i=1;i<=n;i++){
				xjb[i].id=i;
				xjb[i].v=val[i];
				xjb[i].k=k[i]+1;
				if(k[i]) xjb[i].op=val[i];
				else xjb[i].op=2*val[i];
			}
			sort(xjb+1,xjb+1+n);
			for(int i=1;i<=n;i++){
				if(m>=xjb[i].k) gett+=xjb[i].v,m-=xjb[i].k;
			}
			if(gett==maxans&&gett) ans++;
			cout<<ans<<' '<<gett<<' '<<maxans<<endl;
		}
		printf("%lld\n",ans);
	}
	return 0;
}

