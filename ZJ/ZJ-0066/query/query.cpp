#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
int n,q,a[N],lg[N];
ll s[N],f[N][18];
ll query(int l,int r){
	int p=lg[r-l+1];
	return max(f[l][p],f[r-(1<<p)+1][p]);
}
ll w(int x,int p){
	return s[x+p-1]-s[x-1];
}
int main(){
	int l,r;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),f[i][0]=s[i]=s[i-1]+a[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=17;j++)
		for(int i=1;i+(1<<j)-1<=n;i++) f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		ull ans=0;
		if(l==r){
			deque<int>q;
			for(int i=1;i<=n;i++){
			while(q.size()&&q.front()+l-1<i) q.pop_front();
				if(i+l-1<=n){
					while(q.size()&&w(q.back(),l)<=w(i,l)) q.pop_back();
					q.push_back(i);
				}
				ull res=w(q.front(),l);
				ans^=res*i;
			}
		}
		else{
			for(int i=1;i<=n;i++){
				ll res=-1e18;
				for(int j=1;j<=i;j++){
					int x=max(j+l-1,i),y=min(n,j+r-1);
					if(x<=y){
						res=max(res,query(x,y)-s[j-1]);
					}
				}
				ans^=(ull)res*i;
			}
		}
		printf("%llu\n",ans);
	}
	return 0;
}
