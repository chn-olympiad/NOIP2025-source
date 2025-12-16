#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long x[N],y[N],v[N];
long long m,res=1e10,ans,id;
int n;
bool flag;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(res>x[i]+y[i]){
			res=x[i]+y[i];
			id=i;
			flag=x[i]<y[i];
		}
	}
//	if(x[id]<res/2) flag=1;
	sort(x+1,x+n+1,less<long long>());
	int p;
	for(p=1;p<=n;p++){
		if(x[p]<res/2&&x[p]<=m){
			m-=x[p];
			ans++;
		//	cerr<<x[p]<<endl;
	//		cerr<<p<<endl;
		}
		else break;
	}
//	cerr<<ans<<" "<<p<<endl; 
//	cerr<<flag<<endl;
//	cerr<<m<<" "<<res<<endl;
	ans+=m/res*2;
	m%=res;
//	cerr<<m<<endl;
//	cerr<<ans<<endl;
//	if(y[id]<x[p]&&m>=y[id]) m-=y[id],ans++;
//	cerr<<x[p]<<endl;
//	bool symbol=flag;
//	cerr<<y[id]<<endl;
	for(;p<=n;p++){
		if(flag&&y[id]<=x[p]&&y[id]<=m){
			m-=y[id],ans++,flag=0;
		}
	//	cerr<<p<<endl;
		if(m>=x[p]){
			m-=x[p],ans++;
		//	cerr<<x[p]<<endl; 
		}
		if(m<x[p]) break;
	}
	if(m+x[p-1]>=res) ans++;
	cout<<ans;
	return 0;
}
