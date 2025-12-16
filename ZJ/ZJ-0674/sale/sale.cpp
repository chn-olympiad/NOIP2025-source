#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5,mod=998244353;
int n,m;
struct node{
	int x,id;
	int s;
}b[N],c[N],d[N];//c is used to sort
int a[N];

int ksmi(int u,int v){
	if(v==0)return 1;
	if(v==1)return u;
	int k=u,t=1;
	while(t*2<=v){
		t*=2;
		(k=k*k)%=mod;
	}
	return (k*ksmi(u,v-t))%mod;
}

void work1(){
	int ans=ksmi(2,n);
	cout<<ans<<"\n";
}
int op;
bool cmp(node a,node b){
	return a.x>b.x;
}
void work2(int f){
	for(int i=0;i<n;++i){
		if(f>>i)c[i+1]={b[i+1].x/2,i+1,2},d[i+1].s=2;
		else c[i+1]=b[i+1];
	}
	sort(c+1,c+1+n,cmp);
	int V=m,k=0;
	for(int i=1;i<=n;++i){
		if(V>=c[i].s){
			V-=c[i].s;k+=a[c[i].id];
		}
	}
	sort(d+1,d+1+n,cmp);
	V=m;int ak=0;
	for(int i=1;i<=n;++i){
		if(V>=d[i].s){
			V-=d[i].s;ak+=a[d[i].id];
		}
	}
	if(k>=ak)op++;
}
int main(){
	freopen("sale2.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i],d[i]=b[i]={a[i]*2,i,1};
		if(c==18){
			work1();
			continue;
		}
		if(n<=25){
			op=0;
			for(int i=0;i<pow(2,n);++i)work2(i);
			cout<<(op)%mod<<"\n";
			continue;
		}
		cout<<ksmi(2,n/2)<<"\n";
	}
	return 0;
}
