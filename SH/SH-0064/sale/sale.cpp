#include<bits/stdc++.h>
using namespace std;
#define int long long
double eps=1e-6;
const int inf=10000000001;
struct node{
	double v;
	int y,id;
}b[5010];
int c,T,n,m,a[5010],A[5010],w[5010],ans;
bool cmp(node x,node y){
	if(x.v==y.v){
		if(x.y==y.y)
			return x.id<y.id;
		return x.y>y.y;
	}
	return x.v<y.v;
}
bool check(){
	for(int i=1;i<=n;i++)
		b[i].v=A[i]/(double)w[i],b[i].y=A[i],b[i].id=i;
	sort(b+1,b+n+1,cmp);
	int tmp=m,rans=0,Max=0,Min[2]={inf,inf},qwq=inf,awa[2]={0,0};
//	for(int i=1;i<=n;i++)
//		cout<<b[i].v<<" ";
//	cout<<"\n";
	for(int i=n;i>=1;i--){
//		cout<<"!!!"<<tmp<<" "<<w[b[i].id]<<"\n";
		if(tmp>=w[b[i].id]){
			
			tmp-=w[b[i].id];
			if(w[b[i].id]==1){
				if(Min[0]>b[i].y)
					Min[1]=Min[0],Min[0]=b[i].y;
				else if(Min[1]>b[i].y)
					Min[1]=b[i].y;	
			}
			else
				qwq=min(qwq,b[i].y);
		}
		else if(w[b[i].id]==2)
			Max=max(Max,b[i].y);
		else{
			if(awa[0]<b[i].y)
				awa[1]=awa[0],awa[0]=b[i].y;
			else if(awa[1]<b[i].y)
				awa[1]=b[i].y;
		}
	}	
//	cout<<Min[0]<<" "<<Min[1]<<" "<<Max<<"\n";
	if(tmp){
		if(Min[0]<Max)
			return false;
		return true;
	}
	else{
		if(Min[0]+Min[1]<Max)
			return false;
	}
	return true;
}
void dfs(int x){
	if(x==n+1){
		if(check())
			ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	w[x]=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.in","r",stdin);
	cin>>c>>T;
	if(c<=5){
		while(T--){
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>A[i];
			dfs(1);
			cout<<ans<<"\n";
		}
	}
}

/*
0 1
5 3
446887244 287006924 223443622 223443622 298075962



*/
