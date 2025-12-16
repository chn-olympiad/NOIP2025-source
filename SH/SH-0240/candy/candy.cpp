#include<bits/stdc++.h>
using namespace std;
long long n,m,i,cheapestindex=1,ccost=2e9+1,cc1,cc2,ans=0,rrmin=1e9+1,t,ii=0;
struct candy{
	long long a;
	long long b;
};
candy c[100005];
bool cmp(candy x, candy y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++){//find_cheapest
		cin>>c[i].a>>c[i].b;
		if(c[i].a+c[i].b<ccost){
			cheapestindex=i;
			ccost=c[i].a+c[i].b;
		}
	}
	if(c[cheapestindex].a>c[cheapestindex].b){
		cc1=c[cheapestindex].a;
		cc2=c[cheapestindex].b;
	}else{
		cc1=c[cheapestindex].b;
		cc2=c[cheapestindex].a;
	}//cc1>cc2
	sort(c+1,c+n+1,cmp);
	for(i=1;1;i++){//tan&find have_tanned_b_min
		if(2*c[i].a>ccost||i>n)break;
		m-=c[i].a;
		if(c[i].b<rrmin)rrmin=c[i].b;
		if(m>=0){
			ii=c[i].a;
			ans++;
		}else{
			cout<<ans;
			return 0;
		}
	}
	if(c[i].a<rrmin)rrmin=c[i].a;
	t=m/ccost;
	m%=ccost;
	ans+=2*t;
	if(m+ii>=ccost){
		ans++;
	}else{
		if(rrmin<=m)ans++;
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);	
	return 0;
}
