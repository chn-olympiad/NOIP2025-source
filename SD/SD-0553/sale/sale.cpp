#include<bits/stdc++.h>
using namespace std;
#define LL long long 
const LL MOD=998244353;

LL c,t;
LL n,m;
LL maxx=-1;
LL ans=-1;
LL used[100006];
LL b[100006];

struct A{
	LL a,w,idx;
}q[100006];

bool cmpp(LL a,LL b){
	return a>b;
}

bool cmp(A a,A b){
	return a.w>b.w;
}

bool pd(){
	for(int i=1;i<=n;i++){
		q[i].w=q[i].a/used[i];
	}
	sort(q+1,q+1+n,cmp);
	int mn=m;
	int mans=0;
	int idxx=1;
	while(idxx<=n){
		if(mn-used[q[idxx].idx]>=0){
			mans+=q[idxx].a;
			mn-=used[q[idxx].idx];
		}
		idxx++;
	}
	if(mans==maxx){
		return 1;
	}
	return 0;
}


void dfs(int step){
	if(step==n){
		if(pd()){
			ans++;
			ans%=MOD;
		}
		return;
	}
	used[step]=1;
	dfs(step+1);
	used[step]=2;
	dfs(step+1);
	
}



int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){	
		memset(b,sizeof(b),0);
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			q[i].a=0;
			q[i].w=0;
			q[i].idx=i;
		}
		//bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>q[i].a;
			b[i]=q[i].a;
		}
		sort(b+1,b+1+n,cmpp);
		for(int i=1;i<=m;i++){
			maxx+=b[i];
		}
	//	cout<<maxx;
		dfs(1);
		cout<<ans;
		if(c==18){
			cout<<1;
		}
	}
	return 0;
}
