#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int N=1e5+5;
int n;
ll m;
int onc[N],twic[N];
signed main()
{
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1,w1,w2;i<=n;i++){
		scanf("%d%d",&w1,&w2);
		onc[i]=w1,twic[i]=w1+w2;
	}sort(onc+1,onc+n+1),sort(twic+1,twic+n+1);
	//cout<<"twic[1]="<<twic[1]<<endl;
	ll ans=0,rem=m;
	int p=0;
	for(int i=1;i<=n;i++){
		if(rem>=onc[i]&&onc[i]*2<=twic[1])ans++,rem-=onc[i],p=i;//printf("rem %lld\n",rem);
		else{/*printf("%d %d\n",onc[i],onc[i+1]);*/break;}
	}
	ll fi_ans=ans+rem/twic[1]*2;
	//case1:
	if(p)fi_ans=max(fi_ans,(ans-1)+(rem+onc[p])/twic[1]*2);
	if(p<n&&rem>=onc[p+1])fi_ans=max(fi_ans,(ans+1)+(rem-onc[p+1])/twic[1]*2);
	printf("%lld",fi_ans);
	return 0;
}
