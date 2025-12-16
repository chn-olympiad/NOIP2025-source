#include<bits/stdc++.h>
using namespace std;
int n;long long m;
double Minn=2e9+1;int s=0,r,t;
struct node{
	int a,b;double al;int j;
}edge[100005];
bool cmp(node x,node y){
	return x.a<y.a;
}
long long ans,res;
bool flag=false;
int las;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(register int i=1;i<=n;i++){
		scanf("%d%d",&edge[i].a,&edge[i].b);
		edge[i].j=i;
		edge[i].al=edge[i].a+edge[i].b;
	}
	for(register int i=1;i<=n;i++){
		if(Minn>edge[i].al){
			Minn=edge[i].al;
			s=i;
			r=edge[i].a;t=edge[i].b;
		}
	}
	Minn/=2;
	sort(edge+1,edge+n+1,cmp);
	for(register int i=1;i<=n;i++){
		if(edge[i].a>Minn)break;
		if(edge[i].j!=s&&m>edge[i].a){
			las=m;
			ans++;m-=edge[i].a;
		}
		else if(edge[i].j==s&&m>edge[i].a){
			las=m;
			flag=true;ans++;m-=edge[i].a;
		}
		else if(m<edge[i].a)break;
	}
	Minn*=2;
	res=ans-1;
	ans+=(int(m/Minn))<<1;
	res+=(int(las/Minn))<<1;
	m=m%int(Minn);
	las=las%int(Minn);
	if(flag==false){
		if(m>=r)ans++;
		if(las>=r)res++;
	}
	else{
		if(m>=t)ans++;
		if(las>=t)res++;
	}
	cout<<max(res,ans);
	return 0;
}