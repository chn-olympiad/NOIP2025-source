#include<cstdio>
#include<cctype>
#include<algorithm>
#include<queue>
#include<utility>
#include<vector>
#define ri register int
#define ci const int
#define ll long long
#define pii pair<int,int>
#define mp make_pair
using namespace std;
ll read(){
	ri ch,f=0;
	ll res=0;
	do{
		ch=getchar();
		if(ch=='-') f=1;
	}while(!isdigit(ch));
	do{
		res=(res<<1)+(res<<3)+(ch&15);
		ch=getchar();
	}while(isdigit(ch));
	return f?-res:res;
}
ci N=1e5+5;
ll n,n2,a1[N],a2[N],x[N<<1];
int id[N<<1];
bool cmp(ci a,ci b){
	if(x[a]==x[b]) return a>b;
	return x[a]<x[b];
}
ll m,ans;
bool buy1[N<<1];
priority_queue<int,vector<int>,greater<int> > pq;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read()<<1;
	for(ri i=0;i<n;++i){//O(n)=1e5
		a1[i]=read(),a2[i]=read();
		x[i<<1]=a1[i]<<1;
		x[i<<1|1]=a1[i]+a2[i];
		buy1[i<<1]=1;
		id[i<<1]=i<<1;
		id[i<<1|1]=i<<1|1;
	}
	n2=n<<1;
	sort(id,id+n2,cmp);
	int p,tmp;
	for(ri i=0;i<n2;++i){
		p=id[i];
//		while(pq.size()&&pq.top()<x[p]&&pq.top()<=m){
//			m-=pq.top();
//			ans++;
//			pq.pop();
//		}
		if(buy1[p]){
			if(m<x[p]) continue;
			ans++;
			m-=x[p];
//			pq.push(a2[p]<<1);
		}
		else{
			if(m<(x[p]<<1)) continue;
			tmp=m/(x[p]<<1);
			ans+=tmp<<1;
			m%=(x[p]<<1);
		}
	}
	printf("%lld",ans);
	return 0;
}
/*
2 10
2 5
3 4

*/