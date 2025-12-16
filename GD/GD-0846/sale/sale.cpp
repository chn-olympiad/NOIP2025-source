#include<bits/stdc++.h>
using namespace std;
const long long N=5e4+10,mod=998244353;
long long c,T,n,ans,Num;
long long t;
long long e[N];
double m;
double a[N],w[N];
bool vis[N];
struct node{
	double y,QU,id;
	double x;
} R[N];
bool cmp(node A,node B){
	if(A.x==B.x){
		if(A.y==B.y) return A.id<B.id;
		else return A.y>B.y;
	}else return A.x>B.x;
}
bool check(long long sum){
	for(long long i=1;i<=n;i++){
		R[i].x=a[i]/w[i];
		R[i].y=a[i];
		R[i].QU=w[i];
		R[i].id=i;
	}
	sort(R+1,R+1+n,cmp);
	double yuan=sum,S=0;
	for(long long i=1;i<=n;i++){
		if(R[i].QU<=yuan){
			yuan-=R[i].QU;
			S+=R[i].y;
		}
	}
	if(S==ans) return true;
	else return false;
}
void Find_Max(double sum,double num){
	for(long long i=1;i<=n;i++){
		if(w[i]<=num){
			if(vis[i]==false){
				vis[i]=true;
				e[++t]=a[i];
				Find_Max((sum+a[i])*1.00,(num-w[i])*1.00);
				e[t]=0;t--;
				vis[i]=false;
			}
		}
	}
	if(ans<sum) ans=sum;
	return ;
}
void dfs(long long x){
	if(x==n+1){
		Find_Max(0.00,m);
		if(check(m)==true){
			Num++;
			Num%=mod;
		}
		ans=0;
		return ;
	}
	for(long long i=1;i<=2;i++){
		w[x]=i;
		dfs(x+1);
		w[x]=0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;Num=0;
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			a[i]=0;w[i]=0;R[i].id=0;R[i].QU=0;R[i].x=0;R[i].y=0;
			cin>>a[i];
		}
		dfs(1);
		printf("%lld\n",Num);
	}
	return 0;
}
