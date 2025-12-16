#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e4+5;
int n,m,a[N],st[N][20],lg[N],St[N][20];
vector<pair<int,int>>p[N];
int cmp(int x,int y){ return a[x]>a[y]?y:x; }
int Cmp(int x,int y){ return a[x]<a[y]?y:x; }
int rmq(int l,int r){
	int k=lg[r-l+1];
	return cmp(st[l][k],st[r-(1<<k)+1][k]);
}
int Rmq(int l,int r){
	int k=lg[r-l+1];
	return Cmp(St[l][k],St[r-(1<<k)+1][k]);
}
multiset<int>Q[N];
int ans[3005][3005][14];
void InabaMeguru(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",a+i),a[i]+=a[i-1],st[i][0]=i,St[i][0]=i;
	for(int i=2;i<=n+1;i++) lg[i]=lg[i>>1]+1;
	if(n<=3000){
		
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++){
				p[i].emplace_back(a[j]-a[i-1],j-i+1);
				p[j+1].emplace_back(a[j]-a[i-1],-(j-i+1));
			}
		for(int i=1;i<=n;i++){
			for(pair<int,int> x:p[i])
				if(x.second>0) Q[x.second].insert(x.first);
				else Q[-x.second].erase(Q[-x.second].find(x.first));
			for(int j=1;j<=n;j++)
				ans[i][j][0]=*Q[j].rbegin();
		}
		for(int i=1;i<=n;i++)
			for(int j=1;(1<<j)<=n;j++)
				for(int len=1;len+(1<<j)-1<=n;len++)
					ans[i][len][j]=max(ans[i][len][j-1],ans[i][len+(1<<j-1)][j-1]);
		scanf("%d",&m);
		while(m--){
			int L,R; scanf("%d%d",&L,&R);
			unsigned long long res=0; int k=lg[R-L+1];
			for(int i=1;i<=n;i++)
				res^=1ull*i*max(ans[i][L][k],ans[i][R-(1<<k)+1][k]);
			printf("%llu\n",res);
		}
		return ;
	}
	for(int j=1;(1<<j)<=n+1;j++)
		for(int i=0;i+(1<<j)-1<=n;i++)
			st[i][j]=cmp(st[i][j-1],st[i+(1<<j-1)][j-1]),
			St[i][j]=Cmp(St[i][j-1],St[i+(1<<j-1)][j-1]);
	scanf("%d",&m);
	multiset<int>q;
	while(m--){
		int L,R; scanf("%d%d",&L,&R);
		for(int i=L;i<=n;i++){
			int k=rmq(max(0,i-R),i-L);
			p[k+1].emplace_back(a[i]-a[k],1);
			p[i+1].emplace_back(a[i]-a[k],-1);
		}
		for(int i=n-L+1;i;i--){
			int k=Rmq(i+L-1,min(n,i+R-1));
			p[i].emplace_back(a[k]-a[i-1],1);
			p[k+1].emplace_back(a[k]-a[i-1],-1);
		}
		for(int i=L;i<=n;i++){
			p[i-L+1].emplace_back(a[i]-a[i-L],1);
			p[i+1].emplace_back(a[i]-a[i-L],-1);
			if(i>=R){
				p[i-R+1].emplace_back(a[i]-a[i-R],1);
				p[i+1].emplace_back(a[i]-a[i-R],-1);
			}
		}
		p[n+1].clear(),p[0].clear(),q.clear();
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			for(pair<int,int> x:p[i])
				if(x.second==1) q.insert(x.first);
				else q.erase(q.find(x.first));
			p[i].clear();
			res^=1ull*i*(*q.rbegin());
		}
		printf("%llu\n",res);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=1;
	while(T--) InabaMeguru();
	return 0;
} 
