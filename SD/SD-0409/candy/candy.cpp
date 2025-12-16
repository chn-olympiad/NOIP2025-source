#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e5+10;
ll n,a[2][N],m,ans,paix[N];
bool jiag[N];
ll read(){
	char c=getchar();
	ll s=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar();
	}
	return s;
}
void dfs(int s,int w){
	if(w==m){
		if(ans<s) ans=s;
		return ;
	}
	if(w>m){
		if(ans<(s-1)) ans=s-1;
		return;
	}
//	cout<<s<<" "<<w<<endl;
	for(int i=1;i<=n;i++){
		w+=a[jiag[i]][i];
		jiag[i]=!jiag[i];
		dfs(s+1,w);
		jiag[i]=!jiag[i];
		w-=a[jiag[i]][i];
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll minn=1e18,minn___=1e18;
	bool flag=0;
	for(int i=1;i<=n;i++){
		a[0][i]=read(),a[1][i]=read();
		paix[i]=a[0][i];
		if(a[0][i]!=a[1][i]) flag=1;
		if(a[0][i]<minn) minn=a[0][i];
		if((a[0][i]+a[1][i])<minn___) minn___=a[0][i]+a[1][i];
	}
	if(n<=10) {
		dfs(0,0);
		cout<<ans<<endl;
	}
	else{
		if(flag){
			//cout<<1<<endl;
			sort(paix+1,paix+1+n);
			int i=1,zqc=0;
			ll pjr;
			while(1){
				pjr=paix[i]+paix[i+1];
				//cout<<pjr<<" "<<minn___<<endl;
				if(pjr>minn___) break;
				m-=pjr,zqc+=2,i+=2;
			}
			//cout<<m<<" "<<m/minn___<<endl;
			if((m-(m/minn___)*minn___)>=paix[i]) cout<<(m/minn___*2+1+zqc)<<endl;
			else cout<<(m/minn___*2+zqc)<<endl;
		}
		else cout<<(m/minn)<<endl;
	}
	return 0;
}
