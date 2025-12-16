#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct NODE{
	int f;
	int vl;
	int id;
}q[N*2];
int x[N],y[N];
bool cmp(NODE a,NODE b){
	if(a.f*b.vl==b.f*a.vl)return a.vl>b.vl;
	else return a.f*b.vl < b.f*a.vl;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m); 
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		q[2*i-1]={x[i],1,i};
		q[2*i]={x[i]+y[i],2,i};
	}
	n=n*2;
	sort(q+1,q+n+1,cmp);
	int ct=0,id=-1;
	for(int i=1;i<=n;i++){
	//	cerr<<"f = "<<q[i].f<<" vl = "<<q[i].vl<<endl;;
		if(q[i].vl==1){
			if(m-q[i].f<0)break;
			ct++;
			m-=q[i].f;
		}
		else{
			ct=ct+2*(m/q[i].f);
			m=m-(m/q[i].f)*q[i].f;
			id=i;
		}
	}
	if(id==-1){
		printf("%lld",ct);
		return 0;
	}
	int ct1=ct-1;
	int m1=m+q[id-1].f;
	if(m1>q[id].f){
		m1-=q[id].f;
		ct1+=2;
	}
	for(int i=id+1;i<=n;i++){
		if(m-q[i].f>=0){
			ct++;
			m=m-q[i].f;
		}
		if(m1-q[i].f>=0){
			ct1++;
			m1=m1-q[i].f;
		}
	}
	printf("%lld",max(ct,ct1));
	return 0;
}
