#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[100010],y[100010],tot[100010];
struct node{
	int x,y,tot;
};
node f[100010];
bool cmp1(node p,node q){
	if(p.tot==q.tot) return p.x<q.x;
	return p.tot<q.tot;
}
bool cmp2(node p,node q){
	return p.x<q.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		tot[i]=x[i]+y[i];
		f[i].x=x[i],f[i].y=y[i],f[i].tot=tot[i];
	}
	sort(f+1,f+n+1,cmp1);
	int yu1=f[1].tot;
	int xx=f[1].x,yy=f[1].y;
	int ans=0;
	sort(f+1,f+n+1,cmp2);
	bool flag=false;
	int atg=2147483647;
	for(int i=0;i<=n;i++){
		if(f[i].x==xx and f[i].y==yy and flag==false){
			atg=i;
			flag=true;
			continue;
		}
		if(true){
			m-=f[i].x;
			int q=0;
			if(m%yu1>=xx and i!=0){
				q=1;
			}
			int p=m/yu1;
			if(atg<i) q--;
			ans=max(ans,i+p*2+q);
		}
	}
	cout<<ans<<'\n';
	return 0;
}//100