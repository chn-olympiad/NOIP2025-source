#include <bits/stdc++.h>
using namespace std;
long long n,m,mm,ans,a,b,c,d,p=998244353,v[100],w[100],f;
long long m2(long long x){
	long long sum=1;
	for(int i=1;i<=x;i++){
		sum=sum*2%p;
	}
	return sum;
}
bool cmp(long long a,long long b){
	return a>b;
}
void solve1(){
	vector<long long> q(n+10);
	for(int i=1;i<=n;i++){
		cin>>q[i];
	}
	sort(q.begin()+1,q.begin()+n+1,cmp);
//	for(int i=1;i<=n-2;i++){
//		a=a*2%p;
//	}
	a=m2(n-2);
	b=a-1;
	if(q[1]>=q[2]*2){
		c=a;
	}
	else{
		for(int i=3;i<=n;i++){
			if(q[i]+q[2]<q[1]){
				c=m2(n-i+1)*(m2(i-2)-1)%p;
				break;
			}
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int j=i+1;j<=n;j++){
//			if(q[1]>q[i]+q[j]&&q[1]/2>q[i]&&q[1]/2>q[j]){
//				d++;
//			}
//		}
//	}
	d=m2(n-2)-1;
	cout<<(a+b+c+d)%p;
}












void dfs(int dep,vector<long long> &qq){
	if(dep>n){
		for(int i=1;i<=f-1;i++){
			if(v[i]<v[i+1]) {
				ans++;
				return ;
			}
		}
		return ;
	}
	for(int i=1;i<=2;i++){
		v[dep]=i/qq[dep];
		mm-=i;
		if(mm<0) f=dep-1; 
		dfs(dep+1,qq);
		mm+=i;
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		mm=m;
		if(m==2)
			solve1();
		else{
			vector<long long> qq(n+10);
			for(int i=1;i<=n;i++){
				cin>>qq[i];
			}
			sort(qq.begin()+1,qq.begin()+n+1,cmp);
			dfs(1,qq);
			cout<<m2(n)%p-ans;
			ans=0;
		}
	}
	
	return 0;
}
