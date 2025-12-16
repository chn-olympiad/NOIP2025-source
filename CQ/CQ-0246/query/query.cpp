#include<bits/stdc++.h>
using namespace std;
const long long N=5*1e4+5;
const long long inf=1e12;
long long a[N];
long long n;
long long sum[N];
long long f[20][N];
long long h[N];
long long get(long long l,long long r){
	if(r<l){
		return -inf;
	}
	long long len=r-l+1;
	len=h[len];
	return max(f[len][l],f[len][r-(1<<len)+1]);
}
struct node{
	long long id,v;
};
deque<node> q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
		f[0][i]=sum[i];
//		cout<<i<<"::"<<sum[i]<<endl;
	}
	h[1]=0;
	for(long long i=2;i<=n;i++){
		h[i]=h[i/2]+1;
//		cerr<<i<<":"<<h[i]<<endl;
	}
	for(long long i=1;i<=18;i++){
		for(long long j=1;j+(1<<i)-1<=n;j++){
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
//			cout<<i<<" "<<j<<":"<<f[i][j]<<endl;
		}
	}
//	return 0;
	long long qq;
	scanf("%lld",&qq);
	while(qq--){
		long long l,r;
		scanf("%lld%lld",&l,&r);
		if(l==r){
			while(!q.empty()){
				q.pop_back();
			}
			unsigned long long ans=0;
			for(long long i=1;i<=n;i++){
				while(!q.empty()){
					node aa=q.front();
					if(aa.id<i){
						q.pop_front();
					}
					else{
						break;
					}
				}
				if(i+r-1<=n){
					node t;
					t.id=i+r-1;
					t.v=sum[i+r-1]-sum[i-1];
					while(!q.empty()){
						node aa=q.back();
						if(aa.v<t.v){
							q.pop_back();
						}
						else{
							break;
						}
					}
					q.push_back(t);
				}
				node aa=q.front();
				unsigned long long p=(unsigned long long)aa.v;
				p*=i;
//				cerr<<aa.v<<" ";
				ans^=p;
			}
//			cerr<<endl;
			printf("%llu\n",ans);
			continue;
		}
		unsigned long long ans=0;
		for(long long i=1;i<=n;i++){
			long long res=-inf;
			for(long long j=max(1ll,i-r+1);j<=i;j++){
//				res=max(res,0-sum[j-1]);
//				cerr<<max(i,j+l-1)<<" "<<min(n,j+r-1)<<endl;
				res=max(res,get(max(i,j+l-1),min(n,j+r-1))-sum[j-1]);
//				cout<<j<<":"<<max(i,j+l-1)<<" "<<min(n,j+r-1)<<" "<<get(max(i,j+l-1),min(n,j+r-1))<<endl;
			}
//			cout<<res<<" ";
			unsigned long long p=(unsigned long long)res;
			p*=i;
			ans^=p;
		}
//		cout<<ans<<endl;
//		cout<<endl;
		printf("%llu\n",ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 1
3 3
2 2

*/
