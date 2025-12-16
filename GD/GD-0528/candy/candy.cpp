#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll m;int n;
struct st{
	ll a,b;
	int id;
}s[N];
ll c[N];
bool cmp(st x,st y){
	return x.a<y.a;
}
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		st ss;
		cin>>ss.a;
		cin>>ss.b;
		c[i]=ss.a+ss.b;
		s[i]=ss;
	}
	sort(s+1,s+n+1,cmp);
	sort(c+1,c+n+1);
	int p=1;
	ll sum=0;
	//cout<<c[1]<<endl;
	while(p<=n&&s[p].a*2<c[1]){
		m-=s[p].a;
		//cout<<s[p].a<<" "<<s[p].b<<endl;
		//cout<<m<<endl;
		sum++;
		p++;
	}
	//cout<<sum<<endl;
	//cout<<c[1]<<" "<<a[1]<<endl;
	sum+=(m/c[1])*2;
	m%=c[1];
	//cout<<sum<<" "<<m<<" "<<s[p].a<<endl;
	for(int i=1;i<p;i++){
		if(s[p].b<=m){
			sum++;
			m-=s[p].b;
		}
	}
	while(p<=n&&s[p].a<=m){
		m-=s[p].a;
		sum++;
		p++;
	}
	cout<<sum<<endl;
}
