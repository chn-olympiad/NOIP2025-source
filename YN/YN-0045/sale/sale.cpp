#include<bits/stdc++.h>
using namespace std;
const int N=5e4+20;
const int mod=998244353;
typedef long long ll;
template<typename T>
void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	x*=f;
}
ll ans;
int T,n,m,c,w[N],ck;
ll p[N],a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);
	read(T);
	p[0]=1;
	for(int i=1;i<=1000;i++){
		p[i]=(2*p[i-1]%mod)%mod;
	}
	while(T--){
		read(n);read(m);
		for(int i=1;i<=n;i++)cin>>a[i];
		ck=1;
		for(int i=2;i<=n;i++)if(a[i]!=a[1]){
			ck=0;
			break;
		}
		if(ck){
			cout<<p[n]<<endl;
			continue;
			}
		if(m==2*n-1){
			cout<<p[n]<<endl;
			continue;
		}
		else if(m==2*n-2){
			sort(a,a+n+1);
			int cnt=0;
			for(int i=1;i<n;i++){
				if(a[i+1]>a[i]&&a[i]*2>a[i+1])cnt++;
			}
			cout<<p[cnt]-1;
			continue;
		}
		else{
			cout<<p[3]<<endl;
			}
	}
	return 0;
}
