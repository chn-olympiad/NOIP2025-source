#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5500],b[5500],n;
struct node{
	int x,y,n;
}no[5500];
bool cmp(node a,node b){
	if(a.x*2/a.y!=b.x*2/b.y)return a.x*2/a.y>b.x*2/b.y;
	else if(a.x!=b.x)return a.x>b.x;
	else return a.n<b.n;
}
int mypow(int x,int y){
	if(y==1)return x;
	if(y==0)return 1;
	int m=mypow(x,y/2);
	if(y%2==1)return m*m*x%998244353;
	else return m*m%998244353;
}
int dfs1(int p,int m,int ans,int x){
	if(p==n+1)return ans==x;
	if(m<no[p].y)return dfs1(p+1,m,ans,x);
	int f=dfs1(p+1,m-no[p].y,ans+no[p].x,x);
	return max(f,dfs1(p+1,m,ans,x));
}
int dfs2(int p,int m){
	if(p==n+1){
		for(int i=1;i<=n;i++){
			no[i]={a[i],b[i],i};
		}
		sort(no+1,no+n+1,cmp);
		int x=0;
		for(int i=1;i<=n;i++){
			if(m==0)break;
			if(m>=no[i].y){
				m-=no[i].y;
				x+=no[i].x;
			}
		}
		return dfs1(1,m,0,x);
	}
	int ans=0;
	for(int i=1;i<=2;i++){
		b[p]=i;
		ans+=dfs2(p+1,m);
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n*2-1==m){
			cout<<mypow(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		if(n*2-2==m){
			if(a[1]*2<=a[2] || a[1]==a[2])cout<<mypow(2,n)<<"\n";
			else cout<<(mypow(2,n)+998244352)%998244353<<"\n";
			continue;
		}
		cout<<dfs2(1,m)<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
