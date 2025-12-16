#include <cstdio>
using namespace std;
typedef long long ll;
const ll N=10005;
ll tn,pn,dn,cnt,ans,first[N],deep[N],fa[N],son[N],si[N],mx[N];
struct Bian{
	ll to,next;
}b[N*2];
void add(ll from,ll to){
	cnt++;
	b[cnt].to=to;
	b[cnt].next=first[from];
	first[from]=cnt;
}
void dfs1(ll now,ll f){
//	printf("%lld %lld\n",now,f);
	si[now]=1;
	fa[now]=f;
	deep[now]=deep[f]+1;
	for(ll i=first[now];i!=0;i=b[i].next){
		dfs1(b[i].to,now);
		si[now]+=si[b[i].to];
		if(si[son[now]]<si[b[i].to] || si[son[now]]==si[b[i].to] && deep[son[b[i].to]]>deep[son[now]]){
			son[now]=b[i].to;
		}
	}
}
void dfs2(ll now,ll top){
	if(son[now]!=0){
		dfs2(son[now],top);
	}
	for(ll i=first[now];i!=0;i=b[i].next){
		if(b[i].to!=son[now]){
			dfs2(b[i].to,b[i].to);
		}
	}
	ll ls=-2,cnt=0,jl1=0,jl2=0;
	for(ll i=now;i!=0;i=fa[i]){
		if(mx[i]!=ls){
			ls=mx[i];
			cnt=1;
		}else{
			cnt++;
		}
		if(cnt>jl2){
			jl2=cnt;
			jl1=ls;
		}
	}
	ans+=jl2;
	for(ll i=now;i!=0;i=fa[i]){
		if(mx[i]==jl1){
			mx[i]++;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&tn);
	for(;tn>0;tn--){
		cnt=ans=0;
		scanf("%lld%lld",&pn,&dn);
		for(ll i=1;i<=pn;i++){
			first[i]=deep[i]=fa[i]=son[i]=si[i]=0;
			mx[i]=-1;
		}
		for(ll i=2;i<=pn;i++){
			ll ls;
			scanf("%lld",&ls);
			add(ls,i);
		}
		dfs1(1,0);
//		for(ll i=1;i<=pn;i++){
//			printf("%lld ",deep[i]);
//		}
//		printf("\n");
//		for(ll i=1;i<=pn;i++){
//			printf("%lld ",son[i]);
//		}
//		printf("\n");
		dfs2(1,1);
		printf("%lld\n",ans);
	}
	return 0;
}
