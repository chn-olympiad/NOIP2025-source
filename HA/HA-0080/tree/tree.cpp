#include<bits/stdc++.h>
using namespace std;
int t,tmt,n,m;
long long ans;
int p[8010],jz[8010],rd[8010];
bool flag[8010]; 
queue<int> q;
int read(){
	int x=0;
	char ch=0;
	while(ch<'0' || ch>'9'){
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		ans=0;
		n=read(),m=read();
		while(!q.empty()) q.pop();
		memset(p,0,sizeof(p));
		memset(flag,0,sizeof(flag));
		for(int i=1;i<=n;i++) jz[i]=1;
		memset(rd,0,sizeof(rd));
		for(int i=2;i<=n;i++){
			p[i]=read();
			rd[p[i]]++;
		}
		for(int i=1;i<=n;i++){
			if(rd[i]==0){q.push(i);flag[i]=true;}
		}
		while(!q.empty()){
			tmt=q.front();
			q.pop();
			rd[p[tmt]]--;
			if(rd[p[tmt]]!=0 && flag[tmt]==true){
				jz[tmt]=0;
				jz[p[tmt]]=max(jz[p[tmt]],jz[tmt]+1+rd[p[tmt]]);
			}
			if(rd[p[tmt]]==0) q.push(p[tmt]);
			jz[p[tmt]]=max(jz[p[tmt]],jz[tmt]+1);
		}
		for(int i=1;i<=n;i++) ans+=jz[i];
		printf("%lld\n",ans);
	} 
	return 0;
}
