#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template <typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=' ';
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
		if(f) x=-x;
	}
	
	template <typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;

#define int long long
const int N=1e5+10;

int ans;
int n,m;
int x[N],y[N];
int t,g;
vector<int> v;
bool b[N];

bool cmp(int A,int B){
	return x[A]<x[B];
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	input(n);
	input(m);
	for(int i=1;i<=n;i++) input(x[i]),input(y[i]);
	t=1;
	for(int i=2;i<=n;i++)
		if(x[i]+y[i]<x[t]+y[t]) t=i;
		else if(x[i]+y[i]==x[t]+y[t]&&x[i]<x[t]) t=i;
	for(int i=1;i<=n;i++) if(x[i]*2<=x[t]+y[t]) v.push_back(x[i]),g+=x[i];
	if(g>=m){
		sort(v.begin(),v.end());
		for(auto x:v) if(x<=m) m-=x,ans++;
		print(ans),exit(0);
	}
//	cout<<x[t]<<" "<<y[t]<<endl;
	v.clear();
	for(int i=1;i<=n;i++)
		if(i!=t&&x[i]*2<=x[t]+y[t]){
			ans++;
			m-=x[i];
			b[i]=1;
			v.push_back(i);
		}else b[i]=0;
//	cout<<m<<endl;
	sort(v.begin(),v.end(),cmp);
	int g=m/(x[t]+y[t]);
	ans+=2*g,m-=(x[t]+y[t])*g;
//	cout<<ans<<endl;
	while(v.size()&&m+x[v.back()]>=x[t]+y[t]){
		ans--,m+=x[v.back()];
		m-=(x[t]+y[t]),ans+=2;
		b[v.back()]=0;
		v.pop_back();
	}
//	cout<<m<<endl;
	v.clear();
	for(int i=1;i<=n;i++) 
		if(b[i]) v.push_back(y[i]);
		else v.push_back(x[i]);
	sort(v.begin(),v.end());
	for(auto x:v) if(x<=m) m-=x,ans++;
//	for(auto x:v) cout<<x<<' ';
//	cout<<endl;
	print(ans);
}
