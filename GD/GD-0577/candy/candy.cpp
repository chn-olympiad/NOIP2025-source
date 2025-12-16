#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
vector<ll> g;
ll in(){
	ll f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
//inline void con(){
//	freopen("con","w",stdout);char c[128];
//	FILE* t=popen("fc candy.out candy7.ans","r");
//	while(fgets(c,sizeof(c),t))
//		printf("%s",c);
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in(),m=in();
	ll mi=2e9;
	for(int i=0;i<n;++i){
		g.push_back(in());
		mi=min(mi,in()+g.back());
	}
	sort(g.begin(),g.end());
	for(int i=1;i<n;++i)
		g[i]+=g[i-1];
	
//	printf("%lld\n",mi);
//	for(ll t:g)
//		printf("%lld ",t);
//	putchar(10);
	
//	ll s=m/mi;m-=s*mi;
//	ll ss=upper_bound(g.begin(),g.end(),m)-g.begin();
//	ll ans=0;
//	while(s&&ss!=g.size()){
//		ans=max(ans,s*2+ss);
//		--s;m+=mi;
//		ss=upper_bound(g.begin(),g.end(),m)-g.begin();
//	}
//	printf("%lld\n",ans);
	
	ll ans=(ll)(m/mi)*2;
	for(int i=0;i<n;++i)
		ans=max(ans,i+1+(ll)((m-g[i])/mi)*2);
	printf("%lld\n",ans);
//	con();
	return 0;
}
