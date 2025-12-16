#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5*1e4+5;
__int128 n,q,l,r,ans,k[N],a[N],s[N],mod;
__int128 ci(){
	string s;
	cin>>s;
	ll o=0;
	if(s[0]=='-'){
		o=1;
	}
	ll t=s.length();
	__int128 x=0;
	for(int i=o;i<t;i++){
		x*=10;
		x+=s[i]-'0';
	}
	if(o)
		x*=-1;
	return x;
}
void co(__int128 x){
	string s="";
	ll o=0;
	if(x<0){
		x*=-1;
		o=1;
	}
	while(x){
		s+=(x%10+'0');
		x/=10;
	}
	ll t=s.length();
	if(o)
		printf("-");
	for(int i=t-1;i>=0;i--)
		cout<<s[i];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=1;
	for(ll i=1;i<=64;i++)
		mod*=2LL;
//	cout<<mod<<"\n";
	n=ci();
	co(n);
	cout<<"\n\n";
//	system("pause");
	for(__int128 i=1;i<=n;i++){
		a[i]=ci();
//		co(a[i]);
//		cout<<" ";
//		co(i);
//		cout<<"\n";
		s[i]=s[i-1]+a[i];
	}
//	cout<<"\n\n\n\n\n\n";
	q=ci();
	while(q--){
		l=ci();
		r=ci();
		ans=0;
		for(__int128 i=1;i<=n;i++){
			k[i]=-1e18;
			for(__int128 c=l;c<=r;c++){
				for(__int128 j=max((__int128)(1),i-c+(__int128)(1));j<=i;j++){
					k[i]=max(k[i],s[j+c-1]-s[j-1]);
				}
			}
			if(i==1)
				ans=(((i%mod)*(k[i]%mod)+mod)%mod);
			else
				ans^=(((i%mod)*(k[i]%mod)+mod)%mod);
		}
		co(ans);
		printf("\n");
	}
	return 0;
}
