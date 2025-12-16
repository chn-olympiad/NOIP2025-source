#include<bits/stdc++.h>
#define ll long long
#define bug cout<<"icandoit\n"
using namespace std;
const int N=1e5+5;
int n;
ll ans;
ll m;
ll _min='INT_MAX';
int z[N];
int k,v,t;

struct cy{
	int x;
	int y;
	ll nums=0;
}p[N];

bool cmp(const cy & a,const cy & b){
	return a.x+a.y<b.x+b.y;
}

bool cmp_x(const cy & a,const cy & b){
	return a.x<b.x;
}

bool cmp_y(const cy & a,const cy & b){
	return a.y<b.y;
}

void frp(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}

int main(){ 
	frp();
	cin>>n>>m;
	for (int i = 1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		if (_min>p[i].x+p[i].y){
			_min = p[i].x*1ll+p[i].y*1ll;
			k=i;
			v=p[i].x;
			t=p[i].y;
		}
	}
	
	sort (p+1,p+n+1,cmp_x);
	ll yu = m;
	int s=1;
	
	for (int i = 1;i<=n;i++){
		if (p[i].x<v&&p[i].x<t){
			ans++;
			yu = yu-p[i].x;
			z[s] = p[i].y;
			s++;
		}
		else{
			z[s] = p[i].x;
			s++;
		}
	}
	
	ll mai = yu/_min*2;
	ans = ans+mai;
	yu = yu%_min;
	sort (z+1,z+1+s);

	for (int i = 1;i<=s+1;i++){
		if (z[i]<=yu&&z[i]!=0){
			ans++;
			yu = yu-z[i];
		}
	}
	
	cout<<ans;
	return 0;
}

