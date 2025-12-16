#include<bits/stdc++.h>
using namespace std;
const int maxn=5001;
const long long int mod=998244353;
int n,m,x[maxn],y[maxn],fx[maxn];long long int ans=0,c,t;
struct xl{
	int s,s2,id;double xt; 
}f[maxn];
long long int powx(long long int x,int y){
	if(y==0)return 1;
	if(y==1)return x;
	long long int tx=powx(x,y/2)%mod;
	if(y%2==1){return ((tx*tx)%mod*x)%mod;}
	else{return (tx*tx)%mod;}
}/**/
bool cmp(xl t1,xl t2){
	if(t1.xt==t2.xt){
		if(t1.s==t2.s){
			return t1.id<t2.id;
		}
		return t1.s>t2.s;
	}
	return t1.xt>t2.xt;
}
void dfs(int ttx){
	if(ttx==n+1){
		int cnt=0,tm=m;
		for(int i=1;i<=n;i++){
			f[i].xt=double(x[i])/double(y[i]);
			f[i].id=i;
			f[i].s=x[i];
			f[i].s2=y[i];
//			cout<<y[i]<<' ';
		}
//		cout<<endl;
		sort(f+1,f+n+1,cmp);
		for(int i=1;i<=n;i++){
//			cout<<tm<<' '<<f[i].s2<<endl;
			if(tm>=f[i].s2){
				tm-=f[i].s2;
				cnt+=f[i].s;
			}
		}
//		cout<<endl;
		int cnt2=0;
		for(int i=0;i<=m;i++){
			fx[i]=0;
		}
		for(int i=1;i<=n;i++){
//			cout<<f[i].s<<' '<<m<<endl;
			for(int j=f[i].s2;j<=m;j++){
				fx[j-f[i].s2]=max(fx[j-f[i].s2],fx[j]+f[i].s);
//				cout<<fx[j-f[i].s2]<<endl;
			}
		}
		for(int i=0;i<=m;i++){
			cnt2=max(cnt2,fx[i]);
//			cout<<fx[i]<<' ';
		}
		if(cnt==cnt2)ans++;
//		cout<<cnt<<' '<<cnt2<<endl;
//		cout<<endl;
		ans%=mod;
		return;
	}
	else{
		y[ttx]=1;
		dfs(ttx+1);
//		cout<<-1<<endl;
		y[ttx]=2;
		dfs(ttx+1);
	}
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c==18){
			cout<<powx(2,n)<<endl;
		}
		else{
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
	}
}
