#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
typedef long long ll;
ll n,m,mx,mi,ans;
struct node{
	ll x;
	ll y;
}a[N];
vector<ll> one;
vector<ll> two;
bool cmp(ll x,ll y){
	return x>y;
}
bool cp(node x,node y){
	if(x.x!=y.x) return x.x>y.x;
	else return x.y>y.y;
}
ll maax(ll x,ll y){
	if(x>y) return x;
	else return y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		one.push_back(a[i].x);
		two.push_back(a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cp);
	sort(one.begin(),one.end(),cmp);
	sort(two.begin(),two.end(),cmp);
	ll s1 = one.size()-1,s2 = two.size()-1;
	mi = two.back();
	while(m>0){
		if(s1>0){
			if(one[s1]+one[s1-1]<two.back()){
				if(m<one[s1]+one[s1-1]) break;
				ans+=2;
				m-=one[s1]+one[s1-1];
				mx = maax(mx,maax(one[s1],one[s1-1]));
				s1-=2;
				one.pop_back();
				one.pop_back();
			}else{
				ans+=2*(m/two.back());
				m%=two.back();
				two.pop_back();
				s2--;
			}
		}else{
			ans+=2*(m/two.back());
			m%=two.back();
			two.pop_back();
			s2--;
		}
	}
	while(!one.empty()){
		if(m>=one.back()){
			m-=one.back();
			ans+=1;
			one.pop_back();
		}else break;
	}
	if(m+mx>=mi){
		m=m+mx-mi;
		ans++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
