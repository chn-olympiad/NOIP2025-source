#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll x,y,m,g=1000000000000000001ll,ans,tot,cal;
	scanf("%d%lld",&n,&m);
	a.clear();
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		a.push_back(x);
		if(g>x+y)g=x+y;
	}
	sort(a.begin(),a.end());
	tot=m/g;ans=cal=tot<<1;m-=tot*g;
	for(auto &i:a){
		if(i>=g)break;
		if(m<i){
			if(tot==0)break;
			cal-=2;m+=g;tot--;
		}
		m-=i;cal++;
		if(cal>ans)ans=cal;
	}
	printf("%lld\n",ans);
	return 0;
}