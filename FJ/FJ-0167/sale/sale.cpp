#include<bits/stdc++.h>
using namespace std;
int n,m,a[5010];
struct Int{
	double k;
	int a,b;
	bool operator<(Int c){
		return k==c.k?a>c.a:k>c.k;
	}
};
int ans=0;
void js(vector<int> s){
	Int c[5010];
	for(int i=0;i<n;i++){
		c[i].k=(double)a[i]/(double)s[i];
		c[i].a=a[i];
		c[i].b=s[i];
	}
	sort(c,c+n);
	int mm=m;
	int ans1=0;
	for(int i=0;i<n;i++){
		if(mm-c[i].b>=0) mm-=c[i].b,ans1+=c[i].a;
	}
	int f[10010]={0};
	for(int i=0;i<n;i++){
		for(int j=m;j>=0;j--){
			if(j-c[i].b>=0) f[j]=max(f[j],f[j-c[i].b]+c[i].a);
		}
	}
	if(f[m]==ans1) ans++;
}
void solve(vector<int> s){
	if(s.size()==n){
		js(s);
		return;
	}
	s.push_back(1);
	solve(s);
	s.pop_back();
	s.push_back(2);
	solve(s);
	s.pop_back();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.in","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		bool b=0,bb=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
			if(i!=0&&a[i]!=a[i-1]) b=1;
			if(a[i]<=5e8) bb=1;
		}
		if(b==0||bb==0||m==2*n-1){
			cout<<pow(2,n)<<"\n";
			continue;
		}
		int ma=0,nema=0,mi=1e9;
		for(int i=0;i<n;i++){
			if(a[i]>ma) nema=ma,ma=a[i];
			else if(a[i]>nema) nema=a[i];
			mi=min(mi,a[i]);
		}
		if(ma/2<=mi){
			cout<<pow(2,n)<<"\n";
			continue;
		}
		if(m==2*n-2){
			if((double)ma/2<nema) cout<<pow(2,n)-pow(2,n-2)<<"\n";
			else cout<<pow(2,n)<<"\n";
			continue;
		}
		vector<int> s;
		if(n>=30){
			cout<<pow(2,n)<<"\n";
			continue;
		}
		solve(s);
		cout<<ans<<"\n";
	}
	return 0;
} 
