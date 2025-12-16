#include<bits/stdc++.h>
#define mk make_pair
using namespace std;
const long long maxn=1e5+1e1;
long long n,m;
struct Node{
	long long a,b;
};
Node w[maxn];
//bool cmp(Node x,Node y){
//	return x.a<y.a;
//}
priority_queue<pair<pair<double,long long>,long long> > q;
long long ans;
bool vis[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++) scanf("%lld%lld",&w[i].a,&w[i].b);
	//sort(w+1,w+n+1,cmp);
	for(long long i=1;i<=n;i++){
		q.push(mk(mk(-((w[i].a+w[i].b)*1.0/2),2),i));
		q.push(mk(mk(-(w[i].a*1.0),1),i));
	//	printf("%lld %lld\n",w[i].a,w[i].b);
	}
	while(!q.empty()){
		pair<pair<double,long long>,long long> res=q.top();
		q.pop();
		double now=-res.first.first;
		long long num=res.first.second;
		long long sum=(long long)(now*num);
		if(sum>m) continue;
		if(num==1){
			m-=sum;
			ans=ans+num;
			vis[res.second]=1;
		}
		else{
			long long x=m/sum;
			m=m-x*sum;
			ans=ans+x*2;
		}
	}
//	for(long long i=1;i<=n;i++){
//		if(w[i].b<=m&&vis[i]){
//			cout<<i<<endl;
//		}
//	}
	printf("%lld\n",ans);
	return 0;
}
