#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005],ans,v[5005],l1[5005],l2[5005];
long long q[5005];
struct nod{
	int x,y;
	friend bool operator<(nod x,nod y){
		return x.x*y.y>y.x*x.y||x.x*y.y==y.x*x.y&&x.x>y.x;
	}
}b[5005];
bool cmp(int x,int y){
	return x>y;
}
void dfs(int u){
	if(u==n+1){
		int ecnt1=0,ecnt2=0;
		for(int i=1;i<=n;i++){
			b[i]={a[i],v[i]};
			if(v[i]==1){
				l1[++ecnt1]=i;
			}
			else{
				l2[++ecnt2]=i;
				q[ecnt2]=q[ecnt2-1]+a[i];
			}
		}
		long long ma=0;
		long long sum=0;
		int now=ecnt2;
		for(int i=0;i<=ecnt1;i++){
			sum+=a[l1[i]];
			if(i>m){
				break;
			}
			while(i+2*now>m){
				now--;
			}
			ma=max(ma,sum+q[now]);
		}
		sort(b+1,b+1+n);
		long long su=0;
		int ww=m;
		for(int i=1;i<=n;i++){
			if(ww>=b[i].y){
				ww-=b[i].y;
				su+=b[i].x;
			}
		}
//		for(int i=1;i<=n;i++){
//				cout<<v[i]<<" ";
//			}
//			cout<<endl;
//			cout<<ma<<" "<<su<<endl;
		if(su==ma){
			ans++;
		}
		return ;
	}
	v[u]=1;
	dfs(u+1);
	v[u]=2;
	dfs(u+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		if(c<=5){
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
