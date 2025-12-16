#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long LL;
int n,q,L,R,nxt[50001];
ll a[50001];
ll now[50001],ans[50001];
deque <int> Q;
vector <int> G;
void calc(int l,int r,ll v){
	for(int i=l;i<=r;i++) now[i]=v;
}
struct matrix{
	ll m[2][2];
	matrix(){
		memset(m,-0x3f,sizeof(m));
	}
	matrix operator*(const matrix &a)const{
		matrix b;
		for(int i=0;i<2;i++) for(int j=0;j<2;j++){
			for(int k=0;k<2;k++){
				b.m[i][k]=max(b.m[i][k],m[i][j]+a.m[j][k]);
			}
		}
		return b;
	}
}tr[200001],tag[200001];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	for(int i=0;i<=n;i++){
		nxt[i]=n+1;
		for(int j=i+1;j<=n;j++){
			if(a[j]<a[i]){
				nxt[i]=j;
				break;
			}
		}
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&L,&R);
		while(Q.size()) Q.pop_back();
		memset(ans,-0x3f,sizeof(ans));
		memset(now,-0x3f,sizeof(now));
		for(int i=L;i<=n;i++){//¼ÓÈëi-L£¬É¾³ýi-R-1 
			if(i-R-1>=0){
				int x=i-R;
				Q.pop_front();
				if(Q.size()&&Q.front()==i-R){
					//
				}
				else{
					G.clear();
					int pre=Q.size()?Q.front():i-L+1;
					while(x<pre){
						calc(x+1,pre,-a[x]);
						G.push_back(x);
						x=nxt[x];
					}
					reverse(begin(G),end(G));
					for(int k:G) Q.push_front(k);
				}
			}
			if(i-R>=0) now[i-R]=-1e18;
			if(Q.size()){
				if(a[i-L]<a[Q.back()]){
					Q.push_back(i-L);
					calc(i-L+1,i,-a[i-L]);
				}
			}
			else Q.push_back(i-L),calc(i-L+1,i,-a[i-L]);
			calc(Q.back()+1,i,-a[Q.back()]);
			for(int j=1;j<=n;j++) ans[j]=max(ans[j],now[j]+a[i]);
		}
		LL sum=0;
		for(int i=1;i<=n;i++){
			LL val=(LL)i*ans[i];
			sum^=val;
		}
		printf("%llu\n",sum);
	}
	return 0;
}
