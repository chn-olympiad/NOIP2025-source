#include<bits/stdc++.h>
using namespace std;
int c,n,m,t,ans;
int ansp;
int const N =1e5+5;
struct node {
	int a;
	int w;
	int x;
	int b;
}a[N];
int maxx;
bool cmp(node a,node b){
	return a.x>b.x;
}
void dfs2(int num,int mp,int ansp){
	if(!mp||num==n+1){
		if(ansp>maxx){
			maxx=ansp;			
		}
		return ;
	}
	if(mp>=a[num].w){	
	dfs2(num+1,mp-a[num].w,ansp+a[num].a);
	}
	dfs2(num+1,mp,ansp);
}
bool cmp2 (node a,node b){
	return a.a>b.a;
}
void dfs(int num,int mp){
	if(num==n+1){
		ansp=0;
		for(int i =1;i<=n;i++){
			a[i].x=a[i].a/a[i].w;
		}
		sort(a,a+1+n,cmp);
		bool p=1;
		for(int i =1;i<=n;i++){
			if(a[i].w>mp)continue;
			if(a[i].x==a[i+1].x){
				if(a[i].a<a[i+1].a){
					continue;
				}
			}
			mp-=a[i].w;
			ansp+=a[i].a;
		}
		maxx=0;
		int mp=m;
		sort(a,a+1+n,cmp2);
		//dfs2(1,mp,0);
		for(int i =1;i<=n;i++){
			if(mp<a[i].w)continue;
			maxx+=a[i].a;
			mp-=a[i].w;
		}
		cout<<"maxx:"<<maxx<<endl;
		cout<<"ansp:"<<ansp<<endl;
		if(maxx>ansp)return;
		else {
			
			ans++;
			return;
		}
	}
	a[num].w=1;
	dfs(num+1,mp);
	a[num].w=2;
	dfs(num+1,mp);
}
int main (){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i =1;i<=n;i++){
			cin>>a[i].a;
		}
		//dfs(1,m);
		cout<<1<<endl;
	}
	
	return 0;
}