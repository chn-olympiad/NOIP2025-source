#include<bits/stdc++.h>

using namespace std;
const int N=4005;
int read(){
	int sum=0,fg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') fg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*fg;
}

int p[N],val[N],son[N];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		int n=read(),m=read();
		memset(son,0,sizeof(son));
		for(int i=2;i<=n;++i){
			p[i]=read();
			val[i]=0;
			son[p[i]]++;
		}
		if(m==2){
			int res=n+1;
			for(int i=2;i<=n;++i)
				if(!son[i]){
					if(!val[p[i]]) res++;
					val[p[i]]++;
				}
			for(int i=2;i<=n;++i) res+=son[i];
			cout<<res<<endl;
		}
	}
	return 0;
}

