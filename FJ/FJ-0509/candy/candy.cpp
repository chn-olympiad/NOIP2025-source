#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+5;
struct node{int a,b,c;}a[maxn];
int n,m,ans,s[maxn];
bool cmp(node a,node b){return a.a<b.a;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].a,&a[i].b),a[i].c=a[i].a+a[i].b;
	sort(a+1,a+n+1,cmp);
	s[n+1]=1e18;
	for(int i=n;i;i--) s[i]=min(s[i+1],a[i].c);
	int sum=0;
	ans=m/s[1]*2ll;
	for(int i=1;i<=n;i++){
		sum+=a[i].a;
		if(m<sum) break; 
		ans=max(ans,i+(m-sum)/s[1]*2ll);
		//cout<<a[i].a<<' '<<ans<<' '<<s[1]<<'\n';
	}
	cout<<ans;
	return 0;
}
//我真的想再呐喊一次啊，但我或许早已发不出声音 

