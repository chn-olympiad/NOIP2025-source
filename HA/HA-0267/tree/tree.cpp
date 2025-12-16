#include<bits/stdc++.h>
#define N 8001
#define ll long long
using namespace std;
int t,n,m,f[N],num[N],vis[N],d[N],p[N];
ll ans;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	char ch[20];
	int cnt=0;
	while(x>0){
		ch[++cnt]=x%10+'0';
		x/=10;
	}
	while(cnt) putchar(ch[cnt--]);
	putchar('\n');
	return ;
}
void findadd(int x){
	num[x]++;
	if(x==f[x]) return ;
	findadd(f[x]);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
	    n=read();
	    m=read();
	    vector<int> son[N];
		memset(num,0,sizeof(num));
		memset(vis,0,sizeof(vis));
		memset(d,0,sizeof(d));
		memset(p,0,sizeof(p));
	    f[1]=1;
	    d[1]=1;
	    for(int i=2;i<=n;i++){
	    	f[i]=read();
	    	d[i]=d[f[i]]+1;
	    	son[f[i]].push_back(i);
		}
	    for(int i=1;i<=n;i++) findadd(i);
	    for(int i=n;i>0;i--)
	    for(int j=1;j<=n;j++){
	    	if(d[j]==i){
	    		if(num[j]>1){
	    			ans+=p[j]+1;
	    			if(j!=1) p[f[j]]=max(p[f[j]],p[j]+1);
				}else{
					if(vis[f[j]]==0){
						vis[f[j]]=1;
						p[j]=0;
						ans++;
					}else{
						p[j]=vis[f[j]];
						vis[f[j]]++;
					}
					if(j!=1) p[f[j]]=max(p[f[j]],p[j]+1);
				}
			}
		}
		write(ans);
		ans=0;
	}
	return 0;
}
