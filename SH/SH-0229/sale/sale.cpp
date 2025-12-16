//20pts+4pts+4pts
#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
int f[10009];
bool cmp(int a, int b) {
	return a>b;
}
int cal(int downn, int upp){
	int ans=1;
	for(int i=downn;i>=downn-upp+1;i--)
		ans*=i;
	for(int i=1;i<=upp;i++)
		ans/=i;
	return ans;
}
int poww(int a,int b){
	int ans=1;
	for(int i=1;i<=b;i++){
		ans*=a;
		ans%=998244353;
	}
	return ans;
}
void solvem2() {
	sort(f+1,f+n+1,cmp);
	int lim=f[1]/2;
	int place=n;
	int num=0;
	int ans=0;
	for(int i=2;i<=n;i++) {
		if(lim<f[i]){
			while(f[1]-f[i]>f[place]){
				num++;
				place--;
			}
			ans+=poww(2,num); 
			ans%=998244353;
		}
	}
	int sol=(poww(2,n)-ans)%998244353;
	if(sol<0) sol+=998244353;
	cout<<sol<<endl;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>f[i];
		}
		if(c==7||c==8||c==9||c==14||c==15){
			solvem2();
		} else if (c==16) {
			int sol=poww(2,n)%998244353;
			if(sol<0) sol+=998244353;
			cout<<sol<<endl;
		} else if (c==17) {
			int sol=poww(2,n)%998244353;
			sort(f+1,f+n+1,cmp);
			if(f[n]!=f[n-1]&&f[n]>f[n-1]/2)sol--;
			if(sol<0) sol+=998244353;
			cout<<sol<<endl;
		}
	}
	
	return 0;
}
