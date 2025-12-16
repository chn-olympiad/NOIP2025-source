#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
struct node{
	long long a,w,id;
	long long jia;
}sal[5100];
long long c,t,n,m,cnt,keti[5100];
bool cmpr(node x,node y){
	if(x.jia==y.jia){
		if(x.a==y.a) return x.id<y.id;
		return x.a>y.a;
	}
	return x.jia>y.jia;
}
bool cmp(node x,node y){
	if(x.a==y.a) return x.id<y.id;
	return x.a>y.a;
}
long long xiaor(){
	long long res1=0;
	node salf[5100];
	for(int i=1;i<=n;i++){
		salf[i].a=sal[i].a;
		salf[i].id=sal[i].id;
		salf[i].w=sal[i].w;
	//	cout<<sal[i].w<<' ';
	}
//	cout<<endl;
	for(int i=1;i<=n;i++){
		salf[i].jia=salf[i].a*2/salf[i].w;
	}
	sort(salf+1,salf+1+n,cmpr);
	long long k=m;
	for(int i=1;i<=n;i++){
		if(k>=salf[i].w	){
			k-=salf[i].w;
			res1+=salf[i].a;
		}
		
	}
//	cout<<res1<<"r ";
	
	return res1;
}
long long yjzd(){
	long long res2=0,tot=0,sum=0;
	node salf[5100];
	for(int i=1;i<=n;i++){
		salf[i].a=sal[i].a;
		salf[i].id=sal[i].id;
		salf[i].w=sal[i].w;
	}
	sort(salf+1,salf+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(sum+salf[i].w>m){
			if(salf[i].w==2) continue;
			else{
				i++;
				long long k=salf[i].a;
				while(salf[i].w==2){
					i++;
					if(i==n) break;
				}
				if(salf[i].a+k>keti[tot]&&tot!=0){
					res2-=keti[tot];
					res2+=sal[i].a+k;
					tot--;
				}
				continue;
			}
		}
		if(salf[i].w==2){
			keti[++tot]=salf[i].a;
		}
		sum+=salf[i].w;
		res2+=salf[i].a;
	}
//	cout<<res2<<endl;
	return res2;
}
void dfs(long long x){
	if(x>n){
		if(xiaor()>=yjzd()){
			cnt=(cnt+1)%mod;
		}
		return ;
	}
	sal[x].w=1;
	dfs(x+1);
	sal[x].w=2;
	dfs(x+1);
	sal[x].w=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		long long f=0;
		cnt=0;
		for(long long i=1;i<=n;i++){
			scanf("%lld",&sal[i].a);
			sal[i].id=i;
			if(i>1&&sal[i].a!=sal[i-1].a) f=1;
		}
		if(f==0){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%mod;
			}
			printf("%lld\n",ans);
			continue;
		}
		
		dfs(1);
		for(int i=1;i<=n;i++){
			sal[i].a=0;
			sal[i].id=0;
			sal[i].w=0;
		}
		printf("%lld\n",cnt);
	}
	return 0;
}

