#include<bits/stdc++.h>
#define PII pair<int,int>
#define ll long long
using namespace std;
const int N=1e5+10;
struct st{
	ll x,y;
	bool operator<(const st&w)const{
		return x<w.x;
	}
}s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll n,m,mi=1e18;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		mi=min(mi,s[i].x+s[i].y);
	}
	ll tot=m/mi*2,res=0;
	m=m%mi;
	sort(s+1,s+n+1);
	for(int i=1;i<=n;i++){
		if(m>=s[i].x){
			m-=s[i].x;
			res++;
		}
		else if(i<n&&s[i].x+s[i+1].x<mi){
			m+=mi-s[i].x-s[i+1].x;
			i++;
		}
	}
	cout<<tot+res;
	return 0;
}