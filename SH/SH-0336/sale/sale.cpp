#include<bits/stdc++.h>
#define Mod 998244353
using namespace std;
int c[11451];
double x[11451];
unsigned long long pow(int k){
	long long ans=1;
	for(int i=1;i<=k;i++){
		ans*=2;
		ans=ans%Mod;
	}
	return ans;
}
bool cmp(int a,int b){
	return (a>b);
}
int solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i];
	}
	if(m==2*n-1){
		return pow(n);
	}
	if(m==2*n-2){
		sort(c+1,c+n+1);
		return pow(n)-(c[1]>c[2]/2 && c[1]!=c[2]);
	}
	sort(c+1,c+n+1,cmp);
	int tmp=0;
	if(m==2){
		for(int i=2;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if((c[i]+c[j])>c[1]){
					tmp++;
				}
			}
		}
		return pow(n)-tmp;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,t;
	cin>>id>>t;
	for(int i=1;i<=t;i++){
		cout<<solve()<<endl;
	}
	return 0;
}
