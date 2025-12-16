#include <bits/stdc++.h>
using namespace std;
int T,fa[8001],s[8001],fir[8001],num=0;
long long sum=0,f[8001][801];
struct road{
	int to,nxt;
}t[10001];
void add(int u,int v){
	t[++num].nxt=fir[u];
	t[num].to=v;
	fir[u]=num;
}
long long dpdp(int pos){
	long long maxn=-1;
	bool flag=false;
	for (int i=fir[pos];i;i=t[i].nxt){
		long long ls=dpdp(t[i].to);
		if (ls==-1){
			if (maxn<s[pos]){
				maxn=s[pos];
			}
			flag=true;
		}
		if (maxn<ls+1){
			maxn=ls+1;
		}
	}
	sum+=maxn+1+flag;
	return maxn;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	fa[1]=1;
	for (int x=1;x<=T;x++){
		int n,m,out[8001]={0};
		cin>>n>>m;
		memset(s,0,sizeof(s));
		memset(fir,0,sizeof(fir));
		num=0,sum=0;
		for (int i=2;i<=n;i++){
			cin>>fa[i];
			out[fa[i]]++;
			add(fa[i],i);
		}
		for (int i=1;i<=n;i++){
			if (out[i]==0){
				s[fa[i]]++;
			}
		}
		dpdp(1);
		cout<<sum<<endl;
	}
	return 0;
}
