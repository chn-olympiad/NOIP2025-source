#include<bits/stdc++.h>
using namespace std;
long long a[5005];
int ans[5005];
long long an=0;
int n,m;
struct me{
	double key;
	long long w,k;
}tmp[5005],ttmp[5005];
long long f[25];
bool cmp(me a,me b){
	if(a.key==b.key){
		if(a.w==b.w){
			return a.k<b.k;
		}
		return a.w>b.w;
	}
	return a.key>b.key;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;++i)tmp[i]=ttmp[i];
		sort(tmp+1,tmp+n+1,cmp);
		int t=m;
		long long y=0;
		for(int i=1;i<=n;++i){
			if(t>=ans[tmp[i].k]){
				t-=ans[tmp[i].k];
				y+=tmp[i].w;
			}
		}
		memset(f,-127/3,sizeof(f));
		f[0]=0;
		long long maxn1=0;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=ans[tmp[i].k];--j){
				f[j]=max(f[j],f[j-ans[tmp[i].k]]+tmp[i].w);
				maxn1=max(maxn1,f[j]);
			}
		}
		if(maxn1==y){
			an++;
			//for(int i=1;i<=n;++i)cout<<ans[i]<<" ";
		
			//cout<<endl;
		}
		//if(ans[1]==2&&ans[2]==1&&ans[3]==1){
			//for(int i=1;i<=n;++i)cout<<tmp[i].w<<" ";
			//cout<<y<<" "<<maxn1<<endl;
		//}
		return;
	}
	ans[x]=1;
	ttmp[x].w=a[x];
	ttmp[x].key=a[x]*1.0;
	ttmp[x].k=x;
	dfs(x+1);
	ans[x]=2;
	ttmp[x].key=a[x]*1.0/2.0;
	dfs(x+1);
}
long long const mod=998244353;
long long powk(long long num,long long c){
	long long d=1;
	while(c){
		if(c&1){
			d*=num;
			d%=mod;
		}
		num*=num;
		num%=mod;
		c/=2;
	}
	return d;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		if(n<=10){
			dfs(1);
			cout<<an<<endl;
		}
		else if(c==18){
			cout<<powk(2,n)<<endl;
		}
		an=0;
	}
	return 0;
}
