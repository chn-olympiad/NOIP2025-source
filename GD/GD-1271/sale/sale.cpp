#include<bits/stdc++.h>
using namespace std;long long d[101];array<long long,2>a[5001];
long long p=998244353,c,t,n,m,i,w[5001]={1},s,j,v[5001],b[5001];
void dfs(int x){
	if(x>n){
		memset(d,0,sizeof(d));queue<int>w,v;int sum=0,to=m,l,r,l1,r1;
		for(int i=1;i<=n;i++)for(int j=m;j>=b[i];j--)
			d[j]=max(d[j],d[j-b[i]]+a[i][0]);
		for(int i=n;i;i--)if(b[i]<2)w.push(i);else v.push(i);
		while(w.size()&&v.size()&&to){
			l=w.front(),r=v.front(),l1=a[l][0]*2/b[l],r1=a[r][0]*2/b[r];
			if(l1>r1)to--,w.pop(),sum+=a[l][0];
			else if(l1==r1&&a[l][0]>a[r][0])to--,w.pop(),sum+=a[l][0];
			else if(l1==r1&&a[l][0]==a[r][0]&&a[l][1]<a[r][1])to--,w.pop(),sum+=a[l][0];
			else if(to>1)to-=2,v.pop(),sum+=a[r][0];else break;
		}while(w.size()&&to)l=w.front(),to--,w.pop(),sum+=a[l][0];
		while(v.size()&&to>1)r=v.front(),to-=2,v.pop(),sum+=a[r][0];
		//cout<<b[1]<<" "<<b[2]<<" "<<b[3]<<" "<<d[m]<<" "<<sum<<"\n";
		if(d[m]==sum)s++;return;
	}b[x]=1;dfs(x+1);b[x]=2;dfs(x+1);
}main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);for(i=1;i<=5000;i++)w[i]=w[i-1]*2%p;
	while(t--){
		scanf("%d%d",&n,&m);for(i=1;i<=n;i++)scanf("%d",&a[i][0]),a[i][1]=i;
		sort(a+1,a+1+n);dfs(1);printf("%lld\n",s);s=0;/*if(m==2){
			s=0;for(i=n-1;i>1;i--)for(j=i-1;j;j--)
				if(a[i][0]+a[j][0]<a[n][0]&&a[n][0]<2*a[i][0])s=(s+1)%p;
			printf("%lld\n",(w[n]-s+p)%p);
		}*/
	}
}
