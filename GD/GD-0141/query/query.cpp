#include<bits/stdc++.h>
#define int long long
#define usint unsigned long long
using namespace std;
const int N=5e4+5,M=1025;
int n,a[N],qz[N],q,la[N],aa[N][33],as1[33][33];
usint ans[M];
vector<int>xw[33][33],on[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]),qz[i]=qz[i-1]+a[i];
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		int x,y;scanf("%lld%lld",&x,&y);
		if(x==y)on[x].push_back(i);
		else if(y<=32)xw[x][y].push_back(i);
	}
	for(int i=1;i<=32;i++){
		deque<int>q;
		for(int j=1;j<=n;j++){
			if(j+i-1<=n){
				la[j]=qz[j+i-1]-qz[j-1];
				while(!q.empty()&&la[q.back()]<la[j])q.pop_back();
				q.push_back(j);
			}
			while(!q.empty()&&q.front()+i==j)q.pop_front();
			aa[j][i]=la[q.front()];
		}
	}
	for(int i=1;i<=n;i++){
		memset(as1,0,sizeof as1);
		for(int j=1;j<=32;j++){
			as1[j][j]=aa[i][j];
			for(int k=j+1;k<=32;k++)
				as1[j][k]=max(as1[j][k-1],aa[i][k]);
			for(int k=j;k<=32;k++)
				for(int x:xw[j][k])
					ans[x]^=((usint)(i))*as1[j][k];
		}
	}
	for(int i=1;i<=n;i++){
		if(on[i].empty())continue;
		deque<int>q;usint tans=0;
		for(int j=1;j<=n;j++){
			if(j+i-1<=n){
				la[j]=qz[j+i-1]-qz[j-1];
				while(!q.empty()&&la[q.back()]<la[j])q.pop_back();
				q.push_back(j);
			}
			while(!q.empty()&&q.front()+i==j)q.pop_front();
			tans^=((usint)(j))*((usint)(la[q.front()]));
		}
		for(int x:on[i])
			ans[x]=tans;
	}
	for(int i=1;i<=q;i++)
		printf("%llu\n",ans[i]);
	
	return 0;
} 
