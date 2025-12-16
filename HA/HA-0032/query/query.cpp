#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mp make_pair
#define ull unsigned long long
const int N=5e4+10,T=9,SQN=1<<9;

int n,q,sqn;
ll a[N];
int que[N],tp,tl;
ll k1[N][SQN][T];
ll K1[N],K2[N];
vector<ll> val[N];

void pre1(){
	ll sum[N]; memset(sum,0,sizeof(sum));
	
	for(int len=1;len<=sqn;++len){
//		printf("\nlv=%d\n",len);
		int l=0,r=0; ll sumi=0;
		while(r-l+1<len){
			++r;
			sumi+=a[r];
		}
		while(r<n){
			++r,++l;
			sumi+=a[r],sumi-=a[l-1];
			sum[l]=sumi;//printf("%d-%d %lld\n",l,r,sumi);
		}
		for(int i=l;i<=n;++i)
			sum[i]=sumi;
		
		que[tp=1]=1; tl=1;
		for(int i=1;i<=n;++i){
			l=i-len+1;
			while(sum[i]>=sum[que[tp]]&&tp>=tl)
				--tp;
			que[++tp]=i;
			while(que[tl]<l) ++tl;
			k1[i][len][0]=sum[que[tl]];
//			printf("%d-%d(%d-%d),val=%lld\n",tl,tp,que[tl],que[tp],sum[que[tl]]);
		}
	}
	
	for(int i=1;i<=n;++i)
		for(int j=1;j<T;++j)
			for(int len=1;len+(1<<j)-1<=sqn;++len)
				k1[i][len][j]=max(k1[i][len][j-1],k1[i][len+(1<<(j-1))][j-1]);
}

void pre2(){
	
	for(int len=sqn+1;len<=n;++len){
		val[len].pb(0);
		ll sumi=0; int r=0;
		while(r<len)
			sumi+=a[++r];
		val[len].pb(sumi);
		while(r<n){
			sumi+=a[++r];
			sumi-=a[r-len];
			val[len].pb(sumi);
		}
	}
}

void work1(int L,int R){
	memset(K1,0xcf,sizeof(K1));
	if(L>R) return;//printf("IN K1 %d-%d\n",L,R);
	int j=0,len=R-L+1;
	while(len>1) len>>=1,++j;
	for(int i=1;i<=n;++i){
		K1[i]=max(k1[i][L][j],k1[i][R-(1<<j)+1][j]);
	}
}

vector<int> taga[N],tagb[N];
priority_queue<pair<ll,int> > priq;
bool hv[N];
void work2(int L,int R){
	memset(K2,0xcf,sizeof(K2));
	if(L>R) return;
	int tgm=0; ll sum[N];
	memset(sum,0,sizeof(sum));
	for(int i=1;i<=n;++i)
		taga[i].clear(),
		tagb[i].clear();
	memset(hv,0,sizeof(hv));
	
	for(int len=L;len<=R;++len){
		for(int i=1;i<(int)val[len].size();++i)
			taga[i].pb(++tgm),
			tagb[i+len].pb(tgm),
			sum[tgm]=val[len][i];
	}
	
	while(priq.size()) priq.pop();
	for(int i=1;i<=n;++i){
		for(int j=0;j<(int)taga[i].size();++j){
			priq.push(mp(sum[taga[i][j]],taga[i][j]));
			hv[taga[i][j]]=1;
		}
		for(int j=0;j<(int)tagb[i].size();++j)
			hv[tagb[i][j]]=0;
		while(priq.size()&&hv[priq.top().second]==false)
			priq.pop();
		K2[i]=priq.top().first;
	}
}

//虽然我知道不对但是好不容易搓出来这么一大坨不能不交 
ll rd();
void wit(ull x);
int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	n=rd(); sqn=sqrt(n)+1;
	for(int i=1;i<=n;++i)
		a[i]=rd();
	printf("sqn=%d\n",sqn);
	pre1();
	pre2();
//	for(int j=1;j<=sqn;++j){
//		printf("lv=%d: ",j);
//		for(int i=1;i<=n;++i)
//			printf("%lld ",k1[i][j][0]);
//		puts("");
//	}
//	for(int j=sqn+1;j<=n;++j){
//		printf("lv=%d: ",j);
//		for(int i=1;i<val[j].size();++i){
//			printf("%lld ",val[j][i]);
//		}
//		puts("");
//	}
//	for(int i=1;i<=n;++i)
//		for(int j=1;j<T;++j)
//			for(int len=1;len+(1<<j)-1<=sqn;++len)
//				printf("k1[%d][%d][%d]=%lld\n",i,len,j,k1[i][len][j]);
	
	q=rd();
	while(q--){
		int L=rd(),R=rd();
		int l1=min(sqn+1,L),r2=max(sqn,R);
		work1(l1,min(sqn,R));
		work2(max(L,sqn+1),r2);puts("LKSJDF");
		
//		puts("");
//		printf("%d-%d\n",L,R);
//		for(int i=1;i<=n;++i)
//			printf("K1[%d]=%lld ",i,K1[i]);
//		puts("");
//		for(int i=1;i<=n;++i)
//			printf("K2[%d]=%lld ",i,K2[i]);
		
		ull ans=0;
		for(int i=1;i<=n;++i){
			ll nothing=max(K1[i],K2[i]);
			ull K=nothing;
			K=(ull)K*i;
			ans^=K;
		}
		wit(ans); putchar('\n');
//		printf("%ull\n",ans);
	}
	
	
	fclose(stdin),fclose(stdout);
	return 0;
}

inline ll rd(){
	ll rn=0; bool ri=false; char rc=getchar();
	while(rc<'0'||rc>'9') ri=rc=='-',rc=getchar();
	while(rc>='0'&&rc<='9') rn=(rn<<1)+(rn<<3)+(rc^48),rc=getchar();
	return ri?-rn:rn;
}

void wit(ull x){
//	if(x<0) putchar('-'),x=-x;
	if(x>9) wit(x/10);
	putchar(x%10+48);
}
