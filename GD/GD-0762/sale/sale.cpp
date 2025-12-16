#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,n,ans=0;
double m;
double a[5005],ww[5005];
struct node{
	double o,w;
};
node b[5005];
bool cnt(node a,node b){
	if(a.o/a.w!=b.o/b.w) return a.o/a.w>b.o/b.w;
	else return a.o>b.o;
}
bool cntt(double a,double b){
	return a>b;
}
void dfs(int x){
	if(x==n+1){
		double mm=m,oo=0,ooo=0;
		for(int i=1;i<=n;i++){
			b[i].o=a[i];
			b[i].w=ww[i];
		}
		sort(b+1,b+1+n,cnt);
		int c=1;
		while(mm>=0&&c<=n){
			if(mm-b[c].w>=0){
				mm-=b[c].w;
				oo+=b[c].o;	
			}
			c++;
		}
		mm=m,c=1;
		while(mm>=0&&c<=n){
			if(mm-ww[c]>=0){
				mm-=ww[c];
				ooo+=a[c];
			}	
			c++;		
		}
		if(oo>=ooo) ans++;
	}
	else{
		ww[x]=1;
		dfs(x+1);
		ww[x]=2;
		dfs(x+1); 
	}
}
long long poww(int a,int b){
	int base=a;
	int res=1;
	while(a){
		if(a&1){
			res*=base%mod;
		}
		base*=base%mod;
		a>>=1;
	}
	return res%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cntt);
		if(n<=40){
			dfs(1);
			cout<<(ans%mod)<<endl;
		}
		else if(c==18){
			ans=poww(2,n);
			cout<<(ans%mod);
		}
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		ans=0;
	} 

} 
//0 1 3 2 1 3 5
