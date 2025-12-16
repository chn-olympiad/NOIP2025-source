#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int mod=998244353;
const LL modll=998244353;
LL ksm(LL a,LL b,LL p){
	LL res=1;
	for(;b;a=a*a%p,b>>=1){
		if(b&1)res=res*a%p;
	}
	return res;
}
LL a[5010],f[10010];
struct node{
	double xj;
	int y,id,nw;
};
vector<node> ve;
bool cmp(node p,node q){
	return (p.xj==q.xj?(p.y==q.y?p.id<q.id:p.y>q.y):p.xj>q.xj);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m,ans=0,fg;
	scanf("%d%d",&c,&t);
	while(t--){
		ans=fg=0;
		scanf("%d%d",&n,&m);
		scanf("%lld",&a[1]);
		for(int i=2;i<=n;i++){
			scanf("%lld",&a[i]);
			fg=max(fg,int(a[i]!=a[i-1]));
		}
		if(fg==0||m==2*n-1||m==2*n-2){
			printf("%lld\n",ksm(2,n,modll));
			continue;
		}
		for(int i=0;i<(1<<n);i++){
			memset(f,0,sizeof f);
			int ww=m,as=0;
			ve.clear();
			for(int j=1;j<=n;j++)ve.push_back((node){a[j]*1.0/(((i&(1<<(j-1)))>>(j-1))+1),a[j],j,((i&(1<<(j-1)))>>(j-1))+1});
			sort(ve.begin(),ve.end(),cmp);
//			for(int j=0;j<n;j++)cerr<<ve[j].xj<<' '<<ve[j].y<<' '<<ve[j].id<<' '<<ve[j].nw<<endl;
			for(int j=0;j<n;j++){
				if(ve[j].nw<=ww){
					as+=ve[j].y,ww-=ve[j].nw;
				}
			}
			for(int k=0;k<n;k++){
				for(int j=m;j>=ve[k].nw;j--){
					f[j]=max(f[j],max(f[j-1],f[j-ve[k].nw]+ve[k].y));
				}
			}
			ans+=(f[m]==as);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
