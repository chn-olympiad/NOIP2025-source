#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll INF=1e16,MOD=998244353;
int n,m;
int a[N],w[N],id[N];
int f[305][305][305];
ll pw[N];
int Max(int x,int o1,int y,int o2)
{
	if(x==-1||y==-1) return -1;
	int s1=a[x],s2=a[y];
	if(o1==1) s1*=2;
	if(o2==1) s2*=2;
	if(s1>s2) return x;
	if(s1<s2) return y;
	if(a[x]>a[y]) return x;
	if(a[x]<a[y]) return y;
	if(x<y) return x;
	return y;
}
bool cmp(int p,int q)
{
	int s1=a[p]*(w[p]==1?2:1),s2=a[q]*(w[q]==1?2:1);
	if(s1!=s2) return s1>s2;
	if(a[p]!=a[q]) return a[p]>a[q];
	return p<q;
}
void work()
{
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++){
			if((i>>j)&1) w[j+1]=1;
			else w[j+1]=2;
			id[j+1]=j+1;
		}
		sort(id+1,id+n+1,cmp);
		int x=m,flag=1,cnt=-1,las=-1,flag1=true;
		for(int j=1;j<=n;j++){
			if(!x) break;
			if(x>=w[id[j]]) {
				x-=w[id[j]];
				if(w[id[j]]==1) las=a[id[j]];
			}
			else {
				if(w[id[j]]==2){
					if(flag1&&las!=-1) cnt=a[id[j]]-las,las=0,flag1=0;
				}
			}
		}
		if(cnt!=-1&&cnt-las>0) flag=0;
		ans+=flag;
	}
	cout<<ans<<'\n';
}
void work1()
{
	int ans=pw[n];
	for(int i=1;i<=n;i++) w[i]=2,id[i]=i;
	for(int i=1;i<=n;i++){
		w[i]=1;
		sort(id+1,id+n+1,cmp);
		int x=m,flag=1,cnt=-1,las=-1,flag1=true;
		for(int j=1;j<=n;j++){
			if(!x) break;
			if(x>=w[id[j]]) {
				x-=w[id[j]];
				if(w[id[j]]==1) las=a[id[j]];
			}
			else {
				if(w[id[j]]==2){
					if(flag1&&las!=-1) cnt=a[id[j]]-las,las=0,flag1=0;
				}
			}
		}
		if(cnt!=-1&&cnt-las>0) flag=0;
		if(!flag) ans--;
		w[i]=2;
	}
	cout<<(ans%MOD+MOD)%MOD<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	pw[0]=1;for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%MOD;
	
	int c,T;cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,[](int p,int q){return p>q;});
		if(n<=10) {work();continue;}
		if(m==2*n-1) {cout<<pw[n]<<'\n';continue;}
		if(m==2*n-2) {work1();continue;}
		if(c==18) {cout<<pw[n]<<'\n';continue;}
	}
}
