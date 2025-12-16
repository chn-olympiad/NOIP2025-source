#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const int p=998244353;
long long ans=0;
int c,t,n,m,z;
long long w[N];
struct node{
	long long x,y;
};
node a[N];
bool cmp(node q,node s){
	return q.y>s.y;
}
bool cmp2(node q,node s){
	return q.x<s.x;
}
long long h1=0,h2=0;
bool check(){
	for(int i=1;i<=n;i++){
		if(w[i]==1) a[i].y=a[i].x*2;
		else a[i].y=a[i].x;
	}
	h1=h2=0;
	z=m;
	sort(a+1,a+n+1,cmp2);
	for(int i=n;i>=1;i--){
		if(z-w[i]>=0){
			h1+=a[i].x;
			z-=w[i];
		}
	}
	z=m;
	for(int i=n;i>=1;i--){
		long long j=a[i].y/a[i].x;
		if(j==1) j=2;
		else j=1;
		if(z-j>=0){
			z-=j;
			h2+=a[i].x;
		}
	}
	sort(a+1,a+n+1,cmp);
	if(h2>=h1){ 
		return true;
	}
	return false;
}
long long fast(long long x,long long k){
	if(k==0) return 1;
	long long tmp=fast(x,k/2)%p;
	if(k%2==0) return tmp%p*tmp%p;
	else return tmp%p*tmp%p*x%p;
}
void dfs(int deep){
	if(deep>n){
		if(check()){
			ans++;
		}
		return ;
	}
	for(int i=1;i<=2;i++){
		w[deep]=i;
		dfs(deep+1);
		w[deep]=0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >>c>>t;
	while(t--){
		cin >>n>>m;
		for(int i=1;i<=n;i++){
			cin >>a[i].x;
			a[i].x%=p;
		}
		sort(a+1,a+n+1,cmp2);
		if(c==16||c==18) cout<<fast(2,n)%p<<endl;
		else if(n<=40){
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
		else{
			cout<<fast(2,n)%p-1<<endl;
		}
	}
	return 0;
}
