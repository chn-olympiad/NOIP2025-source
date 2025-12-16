#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4,INF=INT_MIN;
int n,Q;
int B;
int a[N+5];
int b[N+5];
ll pre[N+5],sum[N+5];
int q[N+5],val[10005][10005],maxx[10005][105];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	B=sqrt(n);
	for(int i=1;i<=n;++i){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	if(n<=10000){
		for(int i=1;i<=n;++i)
			b[i]=(i-1)/B+1;
		for(int len=1;len<=n;++len){
			for(int i=1;i<=n-len+1;++i)
				sum[i]=pre[i+len-1]-pre[i-1];
			int head=1,tail=0; 
			for(int i=1;i<=n;++i){
				while(head<=tail&&q[head]+len-1<i)
					++head;
				if(i<=n-len+1){
					while(head<=tail&&sum[i]>=sum[q[tail]])
						--tail;
					q[++tail]=i;
				}
				val[i][len]=sum[q[head]];
			}
		}
		for(int i=1;i<=n;++i){
			for(int j=1;j<=(n-1)/B+1;++j)
				maxx[i][j]=INF;
			for(int j=1;j<=n;++j)
				maxx[i][b[j]]=max(maxx[i][b[j]],val[i][j]);
		}
		cin>>Q;
		while(Q--){
			int x,y;
			cin>>x>>y;
			ull ans=0;
			for(int i=1;i<=n;++i){
				int res=INF;
				if(b[x]==b[y]){
					for(int j=x;j<=y;++j)
						res=max(res,val[i][j]);
				}
				else{
					for(int j=x;j<=b[x]*B;++j)
						res=max(res,val[i][j]);
					for(int j=b[x]+1;j<=b[y]-1;++j)
						res=max(res,maxx[i][j]);
					for(int j=(b[y]-1)*B+1;j<=y;++j)
						res=max(res,val[i][j]);
				}
				ull k=(ll)res*i;
				ans=ans^k;
			}
			cout<<ans<<'\n';
		}
	}
	else{
		cin>>Q;
		while(Q--){
			int x,y;
			cin>>x>>y;
			for(int i=1;i<=n-x+1;++i)
				sum[i]=pre[i+x-1]-pre[i-1];
			int head=1,tail=0; 
			ull ans=0;
			for(int i=1;i<=n;++i){
				while(head<=tail&&q[head]+x-1<i)
					++head;
				if(i<=n-x+1){
					while(head<=tail&&sum[i]>=sum[q[tail]])
						--tail;
					q[++tail]=i;
				}
				ull k=sum[q[head]]*i;
				ans^=k;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

