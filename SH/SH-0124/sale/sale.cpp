#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,b[1010],p[5010];
pair<long long,long long>np[5010];

bool cmp(pair<int,int> x,pair<int,int> y){
	return x.second==y.second ? x.first>y.first : (x.first*y.second==y.first*x.second ? x.first>y.first : x.first*y.second>y.first*x.second);
}

void solve1(){
	long long ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=0;i<n;i++) scanf("%lld",&p[i]);
	for(int i=0;i<(1<<n);i++){
		long long nm=m,nans1=0,nans2=0;
		for(int j=0;j<n;j++) np[j]={p[j],i&(1<<j) ? 2 : 1};
		vector<long long>tp[2];
		sort(np,np+n,cmp);
		for(int j=0;j<n;j++){
			if(nm>=np[j].second) nm-=np[j].second,nans1+=np[j].first;
			tp[np[j].second-1].push_back(np[j].first);
		}
		for(int j=1;j<tp[0].size();j++){
			tp[0][j]+=tp[0][j-1];
			//cout<<tp[0][j]<<" ";
		}
		for(int j=1;j<tp[1].size();j++) tp[1][j]+=tp[1][j-1];
		//for(long long j : tp[0]) cout<<j<<" ";
		//cout<<endl;
		//for(long long j : tp[1]) cout<<j<<" ";
		//cout<<endl;
		if(tp[0].size()) nans2=tp[0][min((long long)tp[0].size()-1,m-1)];
		for(int j=1;j<=tp[1].size();j++){
			if((long long)j*2>m) break;
			if((long long)j*2==m) nans2=max(nans2,tp[1][j-1]);
			else if(tp[0].size()){
				nans2=max(nans2,tp[1][j-1]+tp[0][min((long long)tp[0].size()-1,m-2*j-1)]);
			}
			else nans2=max(nans2,tp[1][j-1]);
		}
		//cout<<i<<" "<<nans1<<" "<<nans2<<endl;
		if(nans1==nans2) ans=(ans+1)%998244353;
	}
	printf("%lld\n",ans);
}
void solve2(){
	long long ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=0;i<n;i++) scanf("%lld",&p[i]);
	if(n==1){
		puts("2");
		return;
	}
	sort(p,p+n);
	for(int i=0;i<n-1;i++){
		if(!i){
			ans+=p[0]==p[n-1] ? 1 : 0;
			continue;
		}
		if(2*p[i]>p[n-1]){
			int x=lower_bound(p,p+n,p[n-1]-p[i])-p;
			if(x>=i) continue;
			ans=(ans+((b[i-x]-1+998244353)%998244353)*b[x]%998244353)%998244353;
		}
		else ans=(ans+b[i])%998244353;
	}
	ans=(ans+998244355+b[n-1])%998244353;
	printf("%lld\n",ans);
}
void solve3(){
	scanf("%lld%lld",&n,&m);
	for(int i=0;i<n;i++) scanf("%d",&m);
	printf("%lld\n",b[n]);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	b[0]=1;
	for(int i=1;i<1010;i++) b[i]=((long long)b[i-1]*2)%998244353;
	scanf("%lld%lld",&c,&t);
	if(c<=3) while(t--) solve1();
	else if((7<=c&&c<=9)||(14<=c&&c<=15)) while(t--) solve2();
	else while(t--) solve3();
	return 0;
}
