#include<bits/stdc++.h>
using namespace std;
const int MAXN=50005;
int c,t,n,m,ans,num1,num2,maxx,m2;
int a[MAXN];
int w[MAXN];
double l[MAXN];
void qh(int depth){
	if(depth>t) {
		m2=m;
		num2=maxx;
		return;
	}
	for(int i=1;i<=2;i++){
		maxx=max(num2,maxx);
		qh(depth+1);
		if(m2-i>=0){
			num2+=a[depth];
			maxx=max(num2,maxx);
		}
	}
}
bool check(){
	int m1=m;
	for(int i=1;i<=n;i++){
		for(int j=i;j<n;j++){
			if(l[i]>l[j]){
				swap(l[i],l[j]);
				swap(a[i],a[j]);
				swap(w[i],w[j]);
			}
			if(l[i]==l[j]){
				if(a[i]<a[j]){
					swap(l[i],l[j]);
					swap(a[i],a[j]);
					swap(w[i],w[j]);					
				}
			}
		}
	}
	maxx=0;
	for(int i=1;i<=n;i++){
		if(m1-l[i]>=0){
			num1+=a[i];
		}
	}
	qh(1);
	if(num1>=num2) return true;
	else return false;
}
void dfs(int d){
	if(d>t) return;
	for(int i=1;i<=2;i++){
		w[d]=i;
		l[d]=double(a[d]/w[d]);
		dfs(d+1);
		if(check()) ans++;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ans=0,maxx=0;
		for(int i=0;i<=MAXN-4;i++){
			a[i]=0;
			w[i]=0;
		}
		cin>>n>>m;
		m2=m;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
