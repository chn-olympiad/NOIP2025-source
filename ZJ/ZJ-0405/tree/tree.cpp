#include<bits/stdc++.h>
using namespace std;
int t,n,m,s[8005],d[8005],fi[8005],c[8005],nx[8005],son[8005],tot,x,tem,sum,temp;
struct zcx{int x,y;}f[8005];
inline void add(int x,int y){nx[++tot]=fi[x];fi[x]=tot;son[tot]=y;}
inline bool cmp(int q,int w){
	if(f[q].y==f[w].y){return f[q].x>f[w].x;}
	return f[q].y>f[w].y;
}
inline void dfs(int x){
	s[x]=1;f[x].x=f[x].y=0;
	if(fi[x]==0){f[x].x=d[x];f[x].y=1;return;}
	for(int i=fi[x];i;i=nx[i]){d[son[i]]=d[x]+1;dfs(son[i]);s[x]+=s[son[i]];}
	tem=0;
	for(int i=fi[x];i;i=nx[i]){c[++tem]=son[i];}
	sort(c+1,c+tem+1,cmp);
	for(int i=1;i<=tem;i++){
		sum=f[c[i]].x+d[x];temp=f[c[i]].y+1;
		for(int j=1;j<=tem;j++){
			if(i==j){continue;}
			if(f[c[j]].y<=f[c[i]].y){
				if(s[c[j]]*d[x]>=f[c[j]].x-d[x]*s[c[j]]){
					sum+=s[c[j]]*d[x];
					temp+=s[c[j]];
				}
				else{sum+=f[c[j]].x-d[x]*s[c[j]];}
			}
			else{
				sum+=s[c[j]]*d[x];
				temp+=s[c[j]];
			}
		}
		if(sum>f[x].x||(sum==f[x].x&&temp<f[x].y)){
			f[x].x=sum;f[x].y=temp;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);tot=0;
		for(int i=1;i<=n;i++){fi[i]=0;}
		for(int i=2;i<=n;i++){scanf("%d",&x);add(x,i);}
		d[1]=1;dfs(1);printf("%d\n",f[1].x);
	}
	return 0;
}
