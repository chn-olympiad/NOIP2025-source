#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,M=5e4+5,mod=998244353;
int c,T;
int n,m,a[N],w[N];
int c1,c2,l[20],r[20],ans;
struct xx{
	int a,id,op;
}x[N];
bool cmp(xx x,xx y){
	if(x.a*y.op!=y.a*x.op)return x.a*y.op>y.a*x.op;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
bool cmpp(int x,int y){
	return x>y;
}
void dfs(int u){
	if(u>n){
		c1=c2=0;
		memset(l,0,sizeof l);
		memset(r,0,sizeof r);
	//	if(!(w[1]==2&&w[3]==1&&w[2]==2))return;
		for(int i=1;i<=n;i++){
			x[i]={a[i],i,w[i]};
			if(w[i]==1)l[++c1]=a[i];
			else r[++c2]=a[i];
		}
		sort(x+1,x+n+1,cmp);
		int mm=m,sum=0,sm=0;
		for(int i=1;i<=n;i++){
			if(mm>=x[i].op){
				sum+=x[i].a;
				mm-=x[i].op;
			}
		}
		sort(l+1,l+c1+1,cmpp);
		sort(r+1,r+c2+1,cmpp);
		//cout<<l[2]<<"\n";
		mm=m;
		for(int i=1,j=1;i<=n||j<=n;){
			if(mm>=2){
				if(l[i]+l[i+1]>r[j]){
					sm+=l[i]+l[i+1];
					i+=2;
				}
				else {
					sm+=r[j];j++;
				}
				mm-=2;
			}
			else{
			
				if(i>n)break;
				sm+=l[i];
				mm--;
			}
			if(mm<=0)break;
		}
//		cout<<sm<<" "<<sum<<"\n";
	//	for(int i=1;i<=n;i++)cout<<w[i]<<" ";
	//	cout<<"\n";
		if(sm==sum){
			
			ans++;
			
		}
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
}
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans*=a;
		a*=a;
		ans%=mod,a%=mod;
		b>>=1;
	}
	return ans;
}
void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c<=5){
		dfs(1);
		cout<<ans<<"\n";
	}
	cout<<ksm(2,n);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}

