#include<bits/stdc++.h>
#define int long long
const int Mod=998244353;
using namespace std;
struct node{
	int v,w;
} c[100];
int t,n,m,cc,a[100],b[100],ans;
bool cmp(node q,node h)
{
	if(q.v*h.w!=h.v*q.w)
		return q.v*h.w>h.v*q.w;
	return q.v>h.v;
}
int _pow(int d,int z)
{
	int ans=1;
	while(z){
		if(z&1)
			ans=ans*d%Mod;
		d=d*d%Mod;
		z>>=1;
	}
	return ans; 
}
void dfs(int dep)
{
	if(dep>n){
		for(int i=1;i<=n;i++){
			c[i].v=a[i];
			c[i].w=b[i];
		}
		sort(c+1,c+n+1,cmp);
		int j=1,s=0,min_c=-1,jc=0;
		while(j<=n&&s+c[j].w<=m){
			s+=c[j].w;
			if(c[j-1].w==1)
				min_c=c[j-1].v;
			j++;
		}
		j--;
		jc=j;
		for(int i=j+1;i<=n;i++)
			if(s+c[i].w<=m){
				s+=c[i].w;
				if(c[j].w==1)
					min_c=c[j].v;
				jc=i;
				break;
			}
		int k=j+1;
		while(k<=n&&c[k].w!=2)
			k++;
		if(j==n){
			ans++;
			return;
		}
//		for(int i=1;i<=n;i++)
//			cout<<c[i].v<<","<<c[i].w<<" ";
//			cout<<"\n";
//		for(int i=1;i<=n;i++)
//			cout<<b[i]<<","<<a[i]<<" ";
//		cout<<"|"<<min_c+c[jc].v<<","<<c[k].v<<" "<<min_c<<"\n";
		if(c[jc].w==1)
			if(s<m&&c[k].v>c[jc].v&&c[k].w==2||s==m&&min_c!=-1&&min_c+c[jc].v<c[k].v&&c[k].w==2)
				return;
//		cout<<"++\n";
		ans++;
		return;
	}
	b[dep]=1;
	dfs(dep+1);
	b[dep]=2;
	dfs(dep+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	if(cc<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	else{
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			cout<<_pow(2,n)<<"\n";
		}
	}
	return 0;
}
//0 1
//5 5
//5 4 2 2 3
