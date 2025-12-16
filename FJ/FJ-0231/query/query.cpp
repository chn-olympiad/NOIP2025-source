#include <bits/stdc++.h >
#define int long long
using namespace std;
const int N=5e4+10;
const int INF=0x7fffffffffff;

int T,n,m,x,y,a[N],msum[N],sum[N];
unsigned int ans;

int l[N],r[N];
struct node{
	int v,lv,rv,sum;
}tr[N<<4];

inline node merge(node n1,node n2){
	node t;
	t.sum=n1.sum+n2.sum;
	t.lv=max(n1.lv,n1.sum+n2.lv);
	t.rv=max(n2.rv,n2.sum+n1.rv);
	t.v=max(max(n1.v,n2.v),n1.rv+n2.lv);
	return t;
}

void build(int a[],int p,int ll,int rr){
	l[p]=ll,r[p]=rr;
	if(ll==rr){
		tr[p].v=-INF;
		return;
	}
	int mid=ll+rr>>1;
	build(a,p<<1,ll,mid);
	build(a,p<<1,mid+1,rr);
}

node query(int p,int qq){
	if(l[p]==qq and r[p]==qq)return tr[p];
	int mid=l[p]+r[p]>>1;
	if(mid<qq)return query(p<<1|1,qq);
	return query(p<<1,qq);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
	}
	cin>>m;
	while(m--){
		cin>>x>>y;
		for(int i=1;i<=n;i++)msum[i]=-INF;
		build(msum,1,1,n);
		for(int i=x;i<=y;i++){
			for(int j=1;j<=n-i+1;j++){
				for(int k=j;k<=j+i-1;k++){
					msum[k]=max(msum[k],sum[j+i-1]-sum[j-1]);
				}
			}
		}
		ans=0;
		for(int i=1;i<=n;i++){
//			cout<<msum[i]<<' ';
			ans^=(i*msum[i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
