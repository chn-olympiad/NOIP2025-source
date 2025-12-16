#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
ll t,n,m;
struct node{
	ll sum,id;
}a[5010];
ll b[5010];
bool cmp(node x,node y){
	return x.sum==y.sum?x.id<y.id:x.sum>y.sum;
}
ll m2[10010];
ll c[10010][10010];
void init(){
	c[0][0]=1;
	for(int i=1;i<=10000;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
	}
	m2[0]=1;
	for(int i=1;i<=10000;i++){
		m2[i]=m2[i-1]*2%mod;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>t>>t;
//	t=1;
ll debug=0,output=1;
	while(t--){
//for(int lll=1;lll<=t;lll++){
//	if(lll==11)debug=1;
//	else debug=0;
		cin>>n>>m;
		ll mn=999999999999;
		for(int i=1;i<=n;i++){
			cin>>a[i].sum;
			a[i].id=i;
			mn=min(mn,a[i].sum);
		}
		sort(a+1,a+1+n,cmp);
		ll res=1,ans=0;
		//1~cnt1-1:一定在i前面的 
		//1~cnt2-1:一定在i-1前面
		//a[i]/2后在哪个位置 
		for(int i=1;i<=n;i++){
			while(res<=n&&a[i].sum<a[res].sum*2){
				res++;
			}
			b[i]=res;
			debug&&cout<<b[i]<<" ";
		}
		debug&&cout<<endl;
		for(int i=1;i<=n;i++){
			if(m-i-1<0)break;
			if(a[i].sum==mn)break;
			res=i-1;
			ll cnt=b[i];
			ll now=m-i-1;
			for(int j=b[i]-1;j>i&&a[j].sum!=a[i].sum;j--){
				//res j-1-i 
//				while(res>0&&((a[j].sum*2>a[res].sum)||((a[j].sum*2==a[res].sum)&&(a[j].id<a[res].id)))){
//					res--;
//				}
				while(cnt<=n&&a[i].sum<=a[j].sum+a[cnt].sum){
					cnt++;
				}
				ll ans1=c[res+j-i-1][now]*m2[n-cnt+1]%mod;
				ans=(ans+ans1)%mod;
				debug&&cout<<j<<" "<<res<<" "<<cnt<<" "<<now<<" "<<ans1<<endl;
			} 
			debug&&cout<<endl;
		}
		(output||debug)&&cout<<((m2[n]-ans)%mod+mod)%mod<<"\n";
	}
	return 0;
}
