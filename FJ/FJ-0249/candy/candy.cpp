#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans=0,ans1,mm;
struct node{
	ll a,b,sum;
}v[100050];
ll read(){
	ll x=0;
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	while(isdigit(ch)){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x;
}
bool cmp1(node a,node b){
	if(a.sum!=b.sum) return a.sum<b.sum;
	else return a.a<b.a; 
}
priority_queue<pair<ll,ll> >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;++i){
		v[i].a=read();
		v[i].b=read();
		v[i].sum=v[i].a+v[i].b;
	}
	sort(v+1,v+n+1,cmp1);
	ans=(m/v[1].sum);
	m-=ans*v[1].sum;
	ans*=2;
	pair<ll,ll> u={-v[1].b,-v[1].a};
	for(ll i=2;i<=n;++i){
		pair<ll,ll> s={-v[i].a,-v[i].b};
		q.push(s);
	}
	while(1){
		pair<ll,ll> p=q.top();
		q.pop();
		if(p.first>u.first){
			m-=u.first;
			m+=p.first;
			swap(u.first,u.second);
			swap(p.first,p.second);
			q.push(p);
		}
		else break;
	}
	q.push(u);
	while(!q.empty()){
		pair<ll,ll> p=q.top(),s;
		q.pop();
		if(m>=-p.first){
			m+=p.first;
			s.first=p.second;
			s.second=p.first;
			q.push(s);
			ans++;
			//cout<<m<<endl;
		}
	}
	//cout<<m<<endl;
	cout<<ans<<endl;
	return 0;
}
