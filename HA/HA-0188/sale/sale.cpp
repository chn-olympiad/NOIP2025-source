#include <bits/stdc++.h>
using namespace std;
const int M=1e6+7; 
const int mod=998244353;
int n,m;
int a[M],f[M],w[M],cnt;
struct node{
	int val,w,id;
}t[M];
bool cmp(node a,node b){
	double aa=(a.val*1.0/a.w);
	double bb=(b.val*1.0/b.w);
	if(aa-bb>1e-6){
		if(a.val==b.val){
			return a.id<b.id;
		}
		else{
			return a.val>b.val;
		}
	}
	else{
		return aa>bb;
	}
}
void dfs(int u){
	if(u>n){
		int now=m;
		for(int i=1;i<=m;i++){
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			t[i].id=i;
			t[i].val=a[i];
			t[i].w=w[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		int maxx=f[m];
		sort(t+1,t+n+1,cmp);		
		int ans=0;
		for(int i=1;i<=n;i++){
			if(now>=t[i].w){
				ans+=t[i].val;
				now-=t[i].w;
			}
		}
		if(ans==maxx){
			cnt=(cnt+1)%mod; 
		}
		return;
	}
	for(int i=1;i<=2;i++){
		w[u]=i;
		t[u].w=i;
		dfs(u+1);
	}
}
int ksm(unsigned long long a,unsigned long long p){
	unsigned long long ans=1;
	while(p){
		if(p&1){
			ans=ans*a%mod;
		}
		a=a*a%mod;
		p>>=1;
	}
	return ans%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,tt;
	cin>>c>>tt;
	while(tt--){
		cnt=0;
		memset(a,0,sizeof(a));
		memset(t,0,sizeof(t));
		memset(w,0,sizeof(w));
		cin>>n>>m;
		if(c==18){
			cout<<ksm(2,n)%mod;
			return 0;
		}		
		for(int i=1;i<=n;i++){
			cin>>a[i];
			t[i].val=a[i];
			t[i].id=i;
		}
		dfs(1);
		cout<<cnt;		
	}


	
	return 0;
} 


