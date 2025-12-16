#include<bits/stdc++.h>
using namespace std;
const int N=8005;
const int Mod=998244353;
long long ans,n,m,t,c,a[N];
long long pp(int x){
	int k=1;
	for(int i=1;i<=x;++i)
		k=(2*k)%Mod;
	return k;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int ii=1;ii<=t;++ii){
		memset(a,0,sizeof(a));
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		
		sort(a+1,a+n+1);
		if(m==2){
			int k=0;
			for(int i=n-2;i>0;--i)
				if(a[i]==a[n-1]) k++;
			if(a[n]==a[n-1]){
				cout<<(((pp(k+1)+pp(k)-2)%Mod)*pp(n-2))%Mod<<endl;
			}
			else if(a[n]>a[n-1]){
				cout<<((pp(k+1)-1)*pp(n-2))%Mod<<endl;
			}
		}
	}
	return 0;
}
