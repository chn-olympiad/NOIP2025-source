#include<bits/stdc++.h>
using namespace std;
#define N 5050
int c,T;
int n,m;
struct node{
	int id,va,xi;
	double pts;
};
node a[N],t[N];
int d[N],idx[N];
int ans,xx;
bool flg;
const int mod=998244353;
long long ksm(int s,int k){
	long long res=1,base=s;
	while(k){
		if(k&1){
			res=(res*base)%mod;
		}
		base=(base*base)%mod;
		k>>=1;	
	}
	
	return res;
}
bool cmp(node c,node d){
	if(c.pts!=d.pts)
	return c.pts>d.pts;
	else if(c.va!=d.va)
	return c.va>d.va;
	else return c.id<d.id;
}
bool slv(){
	int i=1;
	long long mx=0;
	do{
		int zm=m;
		long long now=0;
		i=1;
		while(zm>=t[idx[i]].xi&&idx[i]){
			zm-=t[idx[i]].xi;
			now+=t[idx[i]].va;
			i++;
		}
		mx=max(now,mx);
	}while(next_permutation(idx+1,idx+n+1));
	
	sort(t+1,t+n+1,cmp);
	
	int z=m;
	long long no=0;
	for(i=1;i<=n;i++){
		if(z>=t[i].xi){
			z-=t[i].xi;
			no+=t[i].va;
		}
	}
	
	return mx==no;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		ans=0,xx=0;
		flg=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].va;
			if(xx&&xx!=a[i].va)flg=0;
			xx=a[i].va;
			a[i].id=i;
			idx[i]=i;
		}
		if(flg){
			cout<<ksm(2,n)%mod<<'\n';
			continue;
		}
		for(int i=0;i<(1<<n);i++){
			
			memset(d,0,sizeof(d));
			for(int j=0;j<n;j++){
				if(i&(1<<j))d[j+1]=2;
				else d[j+1]=1;
			}
			for(int j=1;j<=n;j++){
				t[j]=(node){j,a[j].va,d[j],a[j].va*1.0/d[j]};
			}
			//cout<<"yes"<<'\n';
//			if(!slv()){
//				for(int j=0;j<n;j++){
//				cout<<d[j+1]<<' ';
//			}
//			cout<<'\n';
//			}
			ans+=slv();
		}
		
		cout<<ans<<'\n';
	}
	return 0;
}
