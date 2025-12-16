#include<iostream>
#include<algorithm>
using namespace std;
long long c,t,n,m,a[1000001],da[1000001],cnt=0;
struct st{
	double v;
	int ind;
}xj[1000001];
struct st1{
	long long  va;
	int inda;
}tempa[1000001];
bool cmp(st ta,st tb){ 
	if(ta.v==tb.v){
		if(a[ta.ind]==a[tb.ind])return ta.ind<tb.ind;
		return a[ta.ind]>a[tb.ind];	
	}
	return ta.v>tb.v;
} 
bool cmp1(st1 a,st1 b){
	return a.va>b.va;
}
void dfs(int step){ 
	if(step>n){
		long long  tm=m,maxyuan=0;
		for(int i=1;i<=n;i++){
			if(tm>=da[tempa[i].inda]){
				tm-=da[tempa[i].inda];
				maxyuan+=tempa[i].va;
			}
		}
		for(int i=1;i<step;i++){
			xj[i].v=(a[i]*1.0)/(da[i]*1.0);
			xj[i].ind =i;
		}
		sort(xj+1,xj+1+n,cmp);
		long long  tempm=m,ans=0;
		for(int i=1;i<=n;i++){
			int indd=xj[i].ind;
			if(tempm>=da[indd]){
				tempm-=da[indd];
				ans+=a[indd];
			}
		}
		if(ans>=maxyuan)cnt++;
		return ;
	}
	for(int i=1;i<=2;i++){
		da[step]=i;
		dfs(step+1); 
	}
	return ;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tempa[i].va=a[i];
			tempa[i].inda =i;	
		}
		cnt=0;
		sort(tempa+1,tempa+1+n,cmp1);
		dfs(1);
		cout<<cnt<<endl;
	}
	return 0;
} 

