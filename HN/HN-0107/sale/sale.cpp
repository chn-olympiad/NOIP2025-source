#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,ans=0;
int a[100],ct[100];
int x[10000],y[10000];
bool cmp(int aa,int bb){
	return aa>bb;
}

void dfs(int cur){
	if(cur==n+1){
		int c1=0,c2=0;
		int l=0,r=0;
		for(int i=1;i<=n;i++) x[i]=y[i]=0;
		for(int i=1;i<=n;i++){
			if(ct[i]==1) x[++c1]=a[i];
			else y[++c2]=a[i];
		}
		//for(int i=1;i<=c1;i++) cout<<x[i]<<" ";
		//cout<<"\n";
		sort(x+1,x+1+c1,cmp);
		sort(y+1,y+1+c2,cmp);
		int t1=1,t2=1;
		int mm=m;
		while(mm && (t1<=c1 || t2<=c2)){
			double hlp1=(x[t1]*1.0),hlp2=(y[t1]*1.0)/2;
			if(hlp1>hlp2 || m<2){
				l=r,r=x[t1];
				t1++,mm--;
			}
			else t2++,mm-=2;
		}
		if(y[t2]>l+r && c1) return;
		ans++;
		return;
	}
	ct[cur]=1;
	dfs(cur+1);
	ct[cur]=2;
	dfs(cur+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,cmp);
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
