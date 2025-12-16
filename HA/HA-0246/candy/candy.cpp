#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e5+2;
ll x[M],y[M];
struct node{
	ll num,id;
} s[2*M];
bool cmp(node a,node b){
	double suma=a.num*1.0/(a.id);
	double sumb=b.num*1.0/(b.id);
	return suma<sumb;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		s[2*i-1].num=x[i];
		s[2*i].num=x[i]+y[i];
		s[2*i-1].id=1;
		s[2*i].id=2;
	}
	sort(s+1,s+1+2*n,cmp);
	ll ans=0; 
	for(int i=1;i<=2*n;i++){
		if(m==0) break;
		if(s[i].id==1&&m>=s[i].num){
			ans++;
			m-=s[i].num;
		} else{
			ans+=(m/s[i].num)*2;
			m%=s[i].num;
		}
	}
	cout<<ans<<endl;
	return 0;
}
