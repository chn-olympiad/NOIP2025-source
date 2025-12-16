#include<bits/stdc++.h>
using namespace std;
long long cc,t,n,m,a[5005],b[5005],f[100005],ans;
struct qwe{
	double c;
	long long x;
}d[5005];
bool cmp(qwe x,qwe y){
	return x.c>y.c;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++) d[i].c = a[i]*1.0/b[i],d[i].x = i;
		sort(d+1,d+1+n,cmp);
		int w = m,res = 0;
		for(int i=1;i<=n;i++)
			if(w>=b[d[i].x]) res += a[d[i].x],w -= b[d[i].x];
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=1;j--)
				if(b[i]<=j) f[j] = max(f[j],f[j-b[i]]+a[i]);
		if(f[m]==res) ans++;
		return ;
	}
	b[x] = 1;dfs(x+1);
	b[x] = 2;dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> cc >> t;
	while(t--){
		cin >> n >> m;ans = 0;
		for(int i=1;i<=n;i++) cin >> a[i];
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
