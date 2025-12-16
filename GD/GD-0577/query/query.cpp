#include<bits/stdc++.h>
using namespace std;
const int N=5e2+3;
int n,q;
long long s[N];
vector<long long> g(1);
int in(){
	int f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
//inline void con(){
//	freopen("con","w",stdout);char c[128];
//	FILE* t=popen("fc query.out query4.ans","r");
//	while(fgets(c,sizeof(c),t))
//		printf("%s",c);
//}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=0;i<n;++i)
		g.push_back(g.back()+in());
	q=in();
	int u,v;
	unsigned long long ans;
	while(q--){
		u=in(),v=in();
		for(int i=1;i<=n;++i)
			s[i]=-5e9;
		for(int i=u;i<=v;++i){
			for(int j=1;j<=n-i+1;++j){
				for(int k=j;k<=j+i-1;++k)
					s[k]=max(s[k],g[j+i-1]-g[j-1]);
			}
		}ans=0;
		for(int i=1;i<=n;++i)
			ans^=s[i]*1llu*i;
		printf("%llu\n",ans);
	}
//	con();
	return 0;
}

