#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
inline int read(){
	int res=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
		flag=(ch=='-')?-1:1,
		ch=getchar();
	while(isdigit(ch))
		res=(res<<3)+(res<<1)+(ch^48),
		ch=getchar();
	return res*flag;
}
struct Node{
	ll val;
	int id;
	bool bl;
	friend bool operator<(Node x,Node y){
//		return (x.val==y.val)?
//			((x.bl==y.bl)?x.id<y.id
//			:x.bl<y.bl)
//			:x.val<y.val;
		return x.val<y.val;
	}
}node[N<<1];
int n,cnt,a[N],b[N];
int qwq[N];
const bool cmp(int x,int y){
//	return (vis[x]?b[x]:a[x])<(vis[y]?b[y]:a[y]);
	return a[x]<a[y];
//	return a[x]+b[x]<a[y]+b[y];
}
bool flag;
ll m,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),b[i]=read(),
		node[i*2-1]={(a[i]<<1),i,0},
		node[i*2]={a[i]+b[i],i,1},
		qwq[i]=i;	
	cnt=(n<<1);
	sort(node+1,node+1+cnt);
	for(int i=1;i<=cnt;i++){
		ll val=node[i].val;int id=node[i].id;
		bool bl=node[i].bl;
//		if(flag) break;
		if(bl==false){
			if((val>>1)<=m){
//				cout<<id<<" "<<a[id]<<" "<<b[id]<<'\n';
				++ans,m-=a[id];
			}
		}
		else{
			int tmp=(m/val);
			ans+=tmp*2,m=m-1ll*tmp*(a[id]+b[id]);
		}
	}
//	sort(qwq+1,qwq+1+n,cmp);
//	for(int i=1;i<=50;i++){
//		cout<<qwq[i]<<" "<<a[qwq[i]]<<" "<<b[qwq[i]]<<'\n';
//		++ans,m-=a[qwq[i]];
//		if(vis[qwq[i]]){
//			if(b[qwq[i]]<=m) printf("qwq %d %d\n",b[qwq[i]],m),ans+=1,m-=b[qwq[i]];
//		}
//		else{
//			if(a[qwq[i]]<=m) printf("awa %d %d\n",a[qwq[i]],m),ans+=1,m-=a[qwq[i]];	
//		}		
//	}
//	ans+=(m/266)*2;m%=256;
//	printf("%lld\n",m);
	printf("%lld\n",ans);
	return 0;
}
/*
3 10
1 2
2 3
5 1
 
*/
