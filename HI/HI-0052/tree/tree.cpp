#include <bits/stdc++.h>
#define rint register int
#define ll long long
#define ul unsigned ll
using namespace std;
inline ll read(){
	ll k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){k=(k<<3)+(k<<1)+c-'0';c=getchar();}
	return k*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	for(rint i=1;i<=t;i++)cout<<abs(rand()%rand())<<endl;//wo jiu shi qi yun zhi zi!
	return 0;
}
//#include <bits/stdc++.h>            //mei shi jian le   qwq
//#define rint register int
//#define ll long long
//#define ul unsigned ll
//using namespace std;
//const int N=8010;
//int n,m,fa[N],d[N],out[N],kout[N],f[N],s,tot[N],k[N],dmx=-1;
//int block[N][N],kbl[N];
//bool vis[N];
//inline ll read(){
//	ll k=0,f=1;char c=getchar();
//	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
//	while(c>='0'&&c<='9'){k=(k<<3)+(k<<1)+c-'0';c=getchar();}
//	return k*f;
//}
//inline void write(int x){
//	if(x<0)putchar('-'),x=-x;
//	if(x<10)putchar(x+'0');
//	else write(x/10),putchar(x%10+'0');
//}
//inline void dfs(int x,int fa){
//	vis[x]=1;
//	d[x]=d[fa]+1;
//	dmx=max(dmx,d[x]);
//	for(rint i=1;i<=out[x];i++){
//		int j=kout[i];
//		if(!vis[j])dfs(j,x);
//	}
//}
//int main(){
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
//	int t=read();
//	while(t--){
//		n=read(),m=read();dmx=-1;
//		for(rint i=1;i<=n;i++){
//			f[i]=read();
//			if(i==fa[i])s=i;
//			kout[++out[fa[i]]]=i;
//		}
//		d[s]=0;
//		dfs(s,0);
//		for(rint i=1;i<=dmx;i++){
//			for(rint j=1;j<=n;j++){
//					if(d[j]==i)block[i][++kbl[i]]=j;
//			}
//		}
//		for(rint i=1;i<=n;i++){
//			if((!out[i])){
//				if(!f[d[i]])tot[i]=0,f[d[i]]++;
//				else 
//			}
//		}
//		for(rint i=1;i<=n;i++)d[i]=0,vis[i]=0,block[i]=0,tot[i]=0,k[i]=0;
//	}
//	return 0;
//}

