#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int n,m;
struct Candy{
	int l,r;
	int tmp;
}c[N];
bool cmp1(Candy x,Candy y){
	if(x.tmp!=y.tmp)return x.tmp<y.tmp;
	return x.l<y.l;
}
bool cmp2(Candy x,Candy y){
	return x.l<y.l;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].l>>c[i].r;
		c[i].tmp=c[i].l+c[i].r;
	}
	sort(c+1,c+1+n,cmp1);
	int ff=c[1].l,ss=c[1].r;
	int ans=m/(ff+ss);
	ans*=2;
	int d=m%(ff+ss);
	sort(c+1,c+1+n,cmp2);
	int maxn=0,tmpsum=0;
	for(int i=1;i<=n;i++){
		tmpsum+=c[i].l;
		if(tmpsum>m)break;
		maxn=max(maxn,(i-2*((tmpsum-d+ff+ss-1)/(ff+ss))));
	}
	ans+=maxn;
	cout<<ans<<endl;
	return 0;
}

