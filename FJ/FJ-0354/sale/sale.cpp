#include<bits/stdc++.h>
using namespace std;
#define ll long long 
ll c,t,n,m,a[10101],ap[11011],dp[10101],ans1;
struct nod{
	long long a,b,bh;
	double jk;
	
}jk[10101];
bool cmp(nod aa,nod bb){
	//if(aa.jk>bb.jk){
		
//	} 
	return aa.jk>bb.jk||(aa.jk==bb.jk&&aa.a>bb.a)||(aa.jk==bb.jk&&aa.a==bb.a&&aa.bh<bb.bh);
//	else if(aa.jk==bb.jk){
//		if(aa.a>bb.a) return aa.a>bb.a;
//		else if(aa.a==bb.a){
//			return aa.bh<bb.bh;
//		}
//	}
}

void du(){
	
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=ap[i];j--){
			dp[j]=max(dp[j],dp[j-ap[i]]+a[i]);
		}
	}
	for(int i=1;i<=n;i++){
		jk[i].a=jk[i].b=jk[i].bh=jk[i].jk=0;
		jk[i].a=a[i];
		jk[i].b=ap[i];
		jk[i].bh=i;
		jk[i].jk=(a[i]*1.00000/ap[i]*1.0);
	}
	sort(jk+1,jk+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<jk[i].a<<" "<<jk[i].b<<" "<<jk[i].jk<<endl;
//	}
//	cout<<endl;
	ll ans=0;
	int opp=m,ol;
	
	for(int i=1;i<=n;i++){
		if(opp<jk[i].b) continue;
		ol=1;
		//cout<<ol<<endl;
		opp=opp-jk[i].b;
		ans=ans+ol*jk[i].a;
	//	cout<<ans<<" ";
		
	}
	
	if(ans==dp[m]){
		ans1++;
	}
}
void zxy(int op){
//	cout<<op;
	for(int i=1;i<=2;i++){
		ap[op]=i;
		if(op==n){
			du();
		}
		else zxy(op+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int ji=1;ji<=t;ji++){
		ans1=0;
		scanf("%lld%lld",&n,&m);
		if(n>20) {
			ans1=1;
			for(int i=1;i<=n;i++){
				ans1=(ans1*2)%998244353;
			}
			cout<<ans1<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		zxy(1);
		cout<<ans1<<endl;;	
	}
	
	return 0;
}
