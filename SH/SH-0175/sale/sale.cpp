#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
const int mod=998244353;
int c,t,n,m,cnt1,cnt2;
long long a[maxn],p[maxn],q[maxn],ans,po[maxn];
void dfs(int x){
	if(x==n+1){
		long long sum=0,cnt3=0,c1=cnt1,c2=cnt2;
		bool flag=false;
		for(int i=1;i<=n;i++){
			if(m-sum==1&&cnt1==0){
				flag=true;
				break;
			}
			else if(m-sum==1){
				sum+=1;
				cnt3++;
				c1--;
				break;
			}
			if(cnt2==0||p[c1]>q[c2]){
				sum+=1;
				cnt3++;
				c1--;
				if(sum==m)break;
			}
			else{
				sum+=2;
				c2--;
				if(sum==m)break;
			}
		}
		if(cnt3>=2&&c2>=1&&(p[c1+1]+p[c1+2])/2<q[c2]);
		else if(flag&&cnt3>=1&&c2>=1&&p[c1+1]/2<q[c2]);
		else ans=(ans+1)%mod;
		return;
	}
	p[++cnt1]=a[x]*2;
	dfs(x+1);
	cnt1--;
	q[++cnt2]=a[x];
	dfs(x+1);
	cnt2--;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;cnt1=cnt2=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		if(m==2){
			po[0]=1;
			for(int i=1;i<=n;i++)po[i]=po[i-1]*2%mod;
			ans=po[n];
			for(int i=1;i<n-1;i++){
				int pos=lower_bound(a+1,a+1+n,a[n]-a[i])-a-1;
				if(pos<=i)ans=(ans+mod-po[pos])%mod;
			}
			cout<<ans<<endl;
		}
		else{
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
