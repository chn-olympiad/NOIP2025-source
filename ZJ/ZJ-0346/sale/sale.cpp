#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353;
int x;
int T;
int n,m;
int a[5005];
int num[5005];
long long res;
bool A,B;
struct node{
	int c;double b;
}pri[5005];
bool cmp(node x,node y){
	return x.b>y.b;
}
void add(){
	res+=1;
	res%=Mod;
}
void pd(){
	int k=m;
	for(register int i=1;i<=n;i++)
		pri[i].c=num[i];
	for(register int i=1;i<=n;i++){
		pri[i].b=double(a[i])/double(pri[i].c);
	}
	sort(pri+1,pri+n+1,cmp);
	int i=0;
	double s=0,t=0;
	while(k>0){
		i++;
		if(k>=pri[i].c)k-=pri[i].c;
		else if(k==1&&pri[i].c==2){
			if(s==0){
				add();return;
			}
			int j=i;
			for(;i<=n;i++){
				if(pri[i].c==1){
					t=pri[i].b;break;
				}
			}
			if(s+t>=pri[j].b*2){
				add();
				return;
			}
			else return;
		}
		if(pri[i].c==1)s=pri[i].b;
		if(k==0||i==n){
			add();return;
		}
		
	}
	return;
}
void dfs(int h){
	if(h==n+1){
		pd();
		return;
	}
	num[h]=1;
	dfs(h+1);
	num[h]=2;
	dfs(h+1);
	return;
}
void df(int h){
	if(h==n+1){
		pd();
		return;
	}
	if(num[h-1]==2)df(2);
	else{
		num[h]=1;
		dfs(h+1);
		num[h]=2;
		dfs(h+1);
	}
	return;
}
void p(int n){
	for(register int i=1;i<=n;i++){
		res*=2;
		res%=Mod;
	}
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>x>>T;
	while(T--){
		A=false;B=false;
		res=0;
		scanf("%d%d",&n,&m);
		for(register int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(a[i]!=a[1])A=true;
			if(a[i]<=5*1e8)B=true;
		}
		if(A==false){
			df(1);
		}
		if(B==false){
			res=1;
			p(n);
		}
		else dfs(1);
		cout<<res<<"\n";
	}
	return 0;
}