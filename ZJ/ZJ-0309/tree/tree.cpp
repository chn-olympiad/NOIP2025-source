#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int T;
int n,m;
int p[N],s[N],d[N];
int h[N],tot;
struct node{
	int to,next;
}a[2*N];
void add(int u,int v){
	a[++tot]={v,h[u]};
	h[u]=tot;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
//		memset(h,0,sizeof(h));
		memset(s,0,sizeof(s));
		memset(d,0,sizeof(d));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			s[p[i]]++;
			d[i]=d[p[i]]+1;
		}if(s[1]==n-1)m=1;
		if(m==1){
			cout<<n+1<<endl;
		}else if(m==2){
			int maxn=0,ans=0;
			for(int i=2;i<=n;i++){
				if(d[i]==1){
					ans+=s[i]+1;
					if(s[i])ans++;
					maxn=max(maxn,s[i]+1);
				}
			}cout<<ans+maxn+1<<endl;
		}
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
