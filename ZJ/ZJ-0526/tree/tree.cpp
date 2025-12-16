#include<bits/stdc++.h>
using namespace std;
const int N=8005;
inline int read(){
	int f=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') x=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
int T;
int n,m;
int fa[N],son[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) son[i]=0;
		for(int i=2;i<=n;i++){
			fa[i]=read();
			son[fa[i]]++;
		}
		if(m==1) printf("%d\n",n+1);
		if(m==2){
			int ans=0,maxn=0;
			for(int i=2;i<=n;i++){
				maxn=max(maxn,son[i]);
				if(son[i]!=0) ans+=son[i]+2;
				else if(fa[i]==1) ans++;
			}
			printf("%d\n",ans+maxn+2);
		}
	}
	return 0;
}

