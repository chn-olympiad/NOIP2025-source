#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=998244353,L=5000;
int n,m,_,__,ans,len,o[N],a[N],s[N],is[N],t[N],b[N],p2[N],dp[N<<1];
struct node{
	int x,y,id,s;
	bool operator<(const node&a)const{
		return s==a.s?x==a.x?id<a.id:x<a.x:s<a.s;
	}
};
priority_queue<node> q;
void mdd(int &x,int y){
	x+=y;
	x=x>=M?x-M:x;
}
int po(int x,int y){
	int s=1;
	while(y){
		if(y&1)
			s=s*x%M;
		x=x*x%M;
		y>>=1;
	}
	return s;
}
int C(int x,int y){
	if(x<0||y<0||x<y)
		return 0;
	return s[x]*is[y]%M*is[x-y]%M;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	cin>>__>>_;
	s[0]=is[0]=p2[0]=1;
	for(int i=1;i<=L;i++)
		s[i]=s[i-1]*i%M,
		p2[i]=p2[i-1]*2%M;
	is[L]=po(s[L],M-2);
	for(int i=L-1;i;i--)
		is[i]=is[i+1]*(i+1)%M;
	while(_--)
		if(__<=5){
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			ans=0;
			for(int i=0;i<(1<<n);i++){
				int s=0,p=m;
				for(int j=1;j<=m;j++)
					dp[j]=-1e9;
				for(int j=1,z;j<=n;j++){
					z=(i>>(j-1)&1)+1,
					q.push({a[j],z,j,a[j]*(3-z)});
					for(int k=m;k>=z;k--)
						dp[k]=max(dp[k],dp[k-z]+a[j]);
				}
				while(!q.empty()){
					node x=q.top();
					q.pop();
					if(x.y<=p)
						p-=x.y,
						s+=x.x;
				}
				if(s==*max_element(dp,dp+1+m))
					ans++;
			}
			cout<<ans<<'\n';
		}else{
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i],
				o[i]=a[i];
			sort(a+1,a+1+n);
			for(int i=1;i<=n;i++)
				b[i]=a[i]/2;
			sort(o+1,o+1+n);
			reverse(a+1,a+1+n);
			len=unique(o+1,o+1+n)-o-1;
			for(int i=1,x;i<=n;i++){
				if(m-(i-1)*2>2)
					continue;
				x=n-(lower_bound(b+1,b+1+n,a[i])-b)+1;
				for(int k=max(max(x,(m-1)/2),m-2-x),g=C(x,m-2-k)%M;k<i;k++)
					for(int p=i-1,q=n;p>x;p--){
						while(q>i&&a[q]<a[p]-a[i])
							q--;
						mdd(ans,p2[n-q]*g%M*C(i-1-p,k*2+1-p-x)%M);
					}
			}
			cout<<(p2[n]-ans+M)%M<<'\n';
		}
	return 0;
}
