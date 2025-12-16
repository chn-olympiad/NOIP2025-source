#include<bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
	char c=getchar();
	int ans=0;
	int f=1;
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}

const int N=8e3+5,M=805;
int t,n,m;
int p[N],a[N],d[N];
int ans=0;
int num[N];
vector<int>q[N];
vector<int>deep[N];

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();
		m=read();
		memset(a,0,sizeof a);
		d[1]=0;
		ans=0;
		deep[0].push_back(1);
		for(int i=2;i<=n;i++){
			p[i]=read();
			d[i]=d[p[i]]+1;
			num[p[i]]++;
			q[p[i]].push_back(i);
			deep[d[i]].push_back(i);
		}
		for(int k=m;k>=0;k--)
		for(int i:deep[k]){
			if(num[i]==0){
				a[i]=a[p[i]];
				a[p[i]]++;
				if(a[i]==0)ans++;
			}
			else{
				int res=0;
				for(int j:q[i]){
					res=max(res,a[j]);
				}
				a[i]=res+1;
				ans+=(a[i]+1);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
