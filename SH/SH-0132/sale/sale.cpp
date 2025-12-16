#include<bits/stdc++.h>
using namespace std;
const int maxn=5005,mod=998244353;
long long cc,t,n,m,a[maxn],b[maxn],ans,v[50],z[35];
struct node{
	int value,id;
}c[maxn];
long long change(long long k,long long s){
	long long ret=1,ct=0;
	z[0]=k; 
	for(int i=1;i<=35;i++){
		z[i]=z[i-1]*z[i-1]%mod;
	}
	while(s){
		if(s%2){
			ret*=z[ct];
			ret%=mod;
		}
		ct++;
		s/=2;
	}
	return ret;
}
bool cmp(node x,node y){
	if(x.value!=y.value){
		return x.value>y.value;
	}
	else if(a[x.id]!=a[y.id]){
		return a[x.id]>a[y.id];
	}
	else{
		return x.id>y.id;
	}
}
bool check(){
	for(int i=1;i<=n;i++) c[i]={a[i]*2/b[i],i};
	sort(c+1,c+n+1,cmp);
	long long l=m,cnt=0,pos1=1e9,pos2=0,pos3=1e9;
	for(int i=1;i<=n;i++){
		if(l>=b[c[i].id]){
			l-=b[c[i].id];
			if(b[c[i].id]==1){
				pos3=pos1;
				pos1=a[c[i].id];
			}
		}
		else if(b[c[i].id]==2){
			pos2=max(pos2,a[c[i].id]);
		}
	}
	if(l==1&&pos2>pos1||l==0&&pos3+pos1<pos2) 
	{
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//		cout<<endl;
//		cout<<l<<' '<<pos1<<' '<<pos2<<' '<<pos3<<endl;
		return false;
	}
	return true;
}
void dfs(int pos){
	if(pos>n){
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//		cout<<endl;
		if(check()) ans++;
		return ;
	} 
	b[pos]=1;
	dfs(pos+1);
	b[pos]=2;
	dfs(pos+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	if(cc<=5&&cc!=0)
		while(t--){
			ans=0;
			memset(a,0,sizeof(a));
			memset(b,1,sizeof(b));
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			dfs(1);
			cout<<ans<<endl;
		} 
	if(cc==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			long long base=1,base2=1;
			for(int i=1;i<=n;i++){
				base*=2;
				base%=mod;
			}
			cout<<base<<endl;
		}
	}
	if(cc==0||10<=cc&&cc<=12||cc==19||cc==20){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			long long base=1,base2=1,base3=1,base4;
			for(int i=2;i<=n;i++){
				base*=2;
				base%=mod;
			}
			for(int i=n;i>=n-m+1;i--){
				base2*=i;
				base2%=mod;
			}
			for(int i=1;i<=m-1;i++){
				base3*=i;
				base3%=mod;
			}
			base4=base2*change(base3,mod-2)%mod;
			cout<<base2<<' '<<base3<<' '<<change(base3,mod-2)%mod<<' '<<base4<<endl; 
			cout<<(base-base4+1+mod)%mod<<endl;
		}
	}
}
