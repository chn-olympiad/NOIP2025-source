#include<iostream>
#include<cstring>
//#include<queue>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=50044;
int n,a[N],q,L,R;ll b[N]/*,s[N]*/;
/*struct A{int r;ll s;};
bool operator<(A x,A y){return x.s<y.s;}*/
//priority_queue<A> pq;
ll v[N];
void add(int x,ll k){
	for(;x<=n;x+=x&-x)v[x]=max(v[x],k);
}
ll sum(int x){
	ll s=0x8080808080808080;
	for(;x;x-=x&-x)s=max(s,v[x]);
	return s;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),b[i]=b[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		//while(!pq.empty())pq.pop();
		scanf("%d%d",&L,&R);
		memset(v,0x80,sizeof(v));
		ull ans=0;
		for(int l=1;l<=n;l++){
			//while((!pq.empty())&&pq.top().r<l)pq.pop();
			for(int r=max(1,l+L-1);r<=min(n,l+R-1);r++){
				//while((!pq.empty())&&pq.top().s<=b[r]-b[l-1]&&pq.top().r<=r)pq.pop();
				//pq.push({r,b[r]-b[l-1]});
				add(n+1-r,b[r]-b[l-1]);
				//for(int i=l;i<=r;i++)s[i]=max(s[i],b[r]-b[l-1]);
			}
			//ans^=ull(l*pq.top().s);
			//printf("%lld ",sum(n+1-l));
			ans^=ull(l*sum(n+1-l));
		}
		//for(int i=1;i<=n;i++) printf("%lld ",s[i]);
		//for(int i=1;i<=n;i++) ans^=ull(i*s[i]);
		printf("%llu\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} //15pts (1h)
