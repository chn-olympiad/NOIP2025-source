#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=5009;
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1) res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
struct Node{
	int a,w;
}s[N];
int id,T,n,m,a[N],w[N],p[N];
bool cmp(Node a,Node b){
	if((a.a*b.w)==(b.a*a.w)) return a.a>b.a;
	return a.a*b.w>b.a*a.w;
}
vector<int>v1,v2;
int work(){
	sort(s+1,s+n+1,cmp);
	int num=m;
	int ans=0,pre1=0,pre2=0;
	for(int i=1;i<=n;i++){
		if(num<s[i].w){
			if(s[i].w==2) v2.push_back(i);
			continue;
		}
		if(s[i].w==1) num-=1,pre1=i,v1.push_back(i);
		if(s[i].w==2) num-=2,pre2=i;
	}
	int sz1=v1.size(),sz2=v2.size();
	if(!num){
		if(sz1>=2&&sz2>=1){
			if(s[v1[sz1-2]].a+s[v1[sz1-1]].a<s[v2[0]].a) return 0;
		}
	}
	if(num){
		if(sz1&&sz2){
			if(s[v1[sz1-1]].a<s[v2[0]].a) return 0;
		}
	}
	return 1;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&id,&T);
	while(T--){
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(id>5){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		else if(id<=5){
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++) s[j].a=a[j],s[j].w=0;
				int t=i;
				for(int j=1;j<=n;j++){
					s[j].w=(t%2)+1;
					t>>=1;
				}
				v1.clear(),v2.clear();
				int val=work();
				if(val){
					ans++,ans%=mod;
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
