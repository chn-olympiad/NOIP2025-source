#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
struct items{
	int a,b;
}h[N];
bool cmp(items A,items B){
	if(A.a+A.b!=B.a+B.b)return (A.a+A.b)<(B.a+B.b);
	else return A.a<B.a;
}
bool dmp(items A,items B){
	return A.a<B.a;
}
int x;
int y;
int ans;
vector<int> vec;
int cnt=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	cnt=n+1;
	for(int i=1;i<=n;i++){
		cin>>h[i].a>>h[i].b;
	}
	sort(h+1,h+1+n,cmp);
	if(n>1)sort(h+2,h+1+n,dmp);
	x=h[1].a,y=h[1].b;
//	for(int i=1;i<=n;i++){
//		cout<<h[i].a<<" "<<h[i].b<<"\n";
//	}
	for(int i=2;i<=n-1;i+=2){
		if(h[i].a+h[i+1].a>=x+y){
			cnt=i;break;
		}
		if(m-h[i].a-h[i+1].a>=0)m-=h[i].a+h[i+1].a,ans+=2;
	}
//	cout<<m<<"\n";
	ans+=(m)/(x+y)*2;
	m%=(x+y);
	for(int i=cnt;i<=n;i++){
		vec.push_back(h[i].a);
	}
	vec.push_back(x);
	sort(vec.begin(),vec.end());
//	cout<<m<<"\n";
	for(auto i:vec){
		if(m-i>=0)m-=i,ans++;
		else break;
	}
//	cout<<m<<"\n";
	cout<<ans<<"\n";
	return 0;
}
