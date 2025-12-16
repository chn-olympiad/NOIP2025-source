#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int ci,t,n,vis[5003];
long long m,ans;
struct node{
	long long w;
	long long now;
	int id;
}a[5003],c[5003];
vector<long long> k;
long long quicp(long long a,long long b){
	long long sum=1;
	long long base=a;
	while(b>0){
		if(b%2){
			sum=(sum*base)%mod;
		}
		b/=2;
		base=(base*base)%mod;
	}
	return sum;
}
bool cmp(node x,node y){
	if(x.w*y.now>x.now*y.w){
		return true;
	}
	else if(x.w*y.now==x.now*y.w){
		return x.w==y.w?x.id<y.id:x.w>y.w;
	}
	return false;
}
bool cmp1(node x,node y){
	return x.now==y.now?x.w>y.w:x.now<y.now;
}
bool cmp2(long long x,long long y){
	return x>y;
}
void check(){
	long long sum=0;
	long long j=m;
	for(int i=1;i<=n;i++){
		c[i].w=a[i].w;
		c[i].now=a[i].now;
		c[i].id=a[i].id;
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(j>=c[i].now){
			j-=c[i].now;
			sum+=c[i].w;
		}
		else{
			continue;
		}
	}
	sort(c+1,c+n+1,cmp1);
	k.clear();
	int pos=0;
	int idx=1;
	while(idx<=n&&c[idx].now==1&&c[idx].now==c[idx+1].now){
		k.push_back(c[idx].w+c[idx+1].w);
		idx+=2;
		pos=idx;
	}
	int b=k.size();
	for(int i=pos;i<=n;i++){
		if(c[i].now==1){
			continue;
		}
		k.push_back(c[i].w);
	}
	j=m;
	long long sum1=0;
	sort(k.begin(),k.end(),cmp2);
	for(int i=0;i<k.size();i++){
		if(j>=2){
			j-=2;
			sum1+=k[i];
		}
		else{
			if(i>=b&&c[pos].now==1&&j==1){
				sum1+=c[pos].w;
			}
			else if(i<b&&j==1&&c[i*2+1].now==1){
				sum1+=c[i*2+1].w;
			}
			break;
		}
	}
	if(sum>=sum1){
		ans=(ans+1)%mod;
	}
}
void dfs(int depth){
	if(depth==n+1){
		check();
		return;
	}
	for(int i=1;i<=2;i++){
		a[depth].now=i;
		dfs(depth+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	scanf("%d%d",&ci,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].w);
			a[i].id=i;
		}
		ans=0;
		int key=0;
		for(int i=2;i<=n;i++){
			if(a[i].w!=a[i-1].w){
				key=1;
			}
		}
		if(key==0){
			long long s=quicp(1ll*2,n);
			printf("%lld\n",s);
		}
		else{
			dfs(1);
			printf("%lld\n",ans%mod);
		}
	}
	return 0;
} 
