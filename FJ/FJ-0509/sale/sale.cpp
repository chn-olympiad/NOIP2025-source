#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int maxn=1e5+5,mod=998244353;
struct node{int a,id;}a[maxn],b[maxn],c[maxn];
int C,n,m,t,bit[maxn],sum;
int power(int a,int b){
	int res=1;
	while(b){
		if(b&1) res*=a,res%=mod;
		a*=a,b>>=1,a%=mod;
	}
	return res;
}
bool cmp(node a,node b){return (a.a==b.a?a.id<b.id:a.a<b.a);}
void dfs(int x){
	if(x==n+1){
		int mi=0,mi2=0,k=m,M=0;
		for(int i=1;i<=n;i++) b[i]=c[i];
		sort(b+1,b+n+1,cmp);
		for(int i=n;i;i--){
			//cout<<b[i].a/(2-b[i].id+1)<<' '<<b[i].id<<endl;
			if(k>=b[i].id) k-=b[i].id;
			else{
				if(b[i].id==2) M=max(M,b[i].a);
				continue;
			}
			if(b[i].id==1){
				if(!mi2) mi2=b[i].a/2;
				else if(!mi) mi=b[i].a/2;
				else mi2=mi,mi=b[i].a/2;
			}
		}
		if(mi+mi2>=M||!mi||!mi2) sum++;
		if(k==1&&mi&&M>mi||k==1&&!mi&&mi2&&M>mi2) sum--;
		//cout<<mi<<' '<<mi2<<' '<<M<<' '<<k<<' '<<sum<<endl;
		//cout<<"________--------"<<endl;
		return;
	}
	c[x].a=a[x].a,c[x].id=2;
	dfs(x+1);
	c[x].a=a[x].a*2,c[x].id=1;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	bit[0]=1;
	for(int i=1;i<maxn;i++) bit[i]=bit[i-1]*2%mod;
	cin>>C>>t;
	while(t--){
		sum=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].a,a[i].id=i;
		sort(a+1,a+n+1,cmp);
		//cout<<bit[n]<<' ';
		if(C==18){
			cout<<bit[n]<<endl;
			continue;
		}
		if(m==2*n-1){
			cout<<bit[n]<<endl;
			continue;
		}
		if(m==2*n-2){
			if(a[1].a==a[2].a) cout<<bit[n]<<endl;
			else if(a[1].a*2ll>a[2].a) cout<<((bit[n]-1)%mod+mod)%mod<<endl;
			else cout<<bit[n]<<endl;
			continue;
		}
		if(m==2){
			int ans=0;
			a[0].a=0,a[0].id=0;
			for(int i=0;i<n;i++)
				for(int j=i+1;j<n;j++)
					if(a[i].a+a[j].a<a[n].a&&a[j].a*2>a[n].a) ans+=bit[max(0ll,i-1)],ans%=mod;
			ans=power(2,n)-ans;
			ans%=mod,ans+=mod,ans%=mod;
			cout<<ans<<endl;
			continue;
		}
		dfs(1);
		cout<<sum<<endl;
	}
	return 0;
}

