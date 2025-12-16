#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define ___ __int128
#define pii pair<int,int>
using namespace std;
const int N=5e4+10,mod=998244353;
inline ll read() {
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}

int t,n,m,p[N];
ll sum[N],ans;

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--) {
		n=read();m=read();ans=0;
		memset(sum,0,sizeof(sum));
		for(int i=2;i<=n;i++) {
			p[i]=read();
			if(p[i]!=1) sum[p[i]]++;
			if(p[i]==1) ans++;
		}
		for(int i=2;i<=n;i++) {
			if(sum[i]!=0) {
				sum[i]++;
				ans+=sum[i];
				sum[1]=max(sum[1],sum[i]+1);
			}
		}
		ans+=sum[1];
		cout<<ans<<'\n';
	}
	return 0;
}
