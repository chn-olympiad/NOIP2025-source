#include<bits/stdc++.h>
using namespace std;
int n,c,t,m;
long long ans,mx;
struct candy{
	double pri;
	double jb;
	double now;
};
candy a[5005],rec[5005];
bool cmp(candy x,candy y){
	return x.jb>y.jb;
}
void work(long long sum,int sy,int step){
	if(step>n){
		mx=max(mx,sum);
		return ;
	}
	if(a[step].now<=sy){
		work(sum+a[step].pri,sy-a[step].now,step+1);
	}
	work(sum,sy,step+1);

}
void cal(){
	for(int i=1;i<=n;i++){
		rec[i].now=a[i].now;
		rec[i].jb=a[i].jb;
		rec[i].pri=a[i].pri;
	}
	sort(a+1,a+n+1,cmp);
	int cnt=0;
	int res=m;
	for(int i=1;i<=n;i++){
		if(a[i].now<=res){
			res-=a[i].now;
			cnt+=a[i].pri;
		}
	}
	mx=-1;
	work(0,m,1);
	if(mx==cnt)
	{
		ans++;
	}
	for(int i=1;i<=n;i++){
		a[i].now=rec[i].now;
		a[i].jb=rec[i].jb;
		a[i].pri=rec[i].pri;
	}
	return ;
}
void dfs(int step,int choice){
	a[step].now=choice;
	a[step].jb=a[step].pri/a[step].now;//
	if(step==n){
		cal();
		return ;
	}
	dfs(step+1,1);
	dfs(step+1,2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].pri;
		}	
		dfs(0,1);
		cout<<ans<<endl;
	}
	return 0;
} 
