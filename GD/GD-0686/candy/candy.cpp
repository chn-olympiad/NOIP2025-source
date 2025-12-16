#include<bits/stdc++.h>
using namespace std;
ifstream fin("candy.in");
ofstream fout("candy.out");
#define cin fin
#define cout fout
typedef long long ll;
priority_queue<ll,vector<ll>,greater<ll> >gw;
int main(){
	ll n,m,ans=0;
	cin>>n>>m;
	for(ll i=0,x,y;i<n;i++){
		cin>>x>>y;
		gw.push(x*4+1);
		gw.push(x*2+y*2);
	}
	ll mid;
	while(!gw.empty()){
		mid=gw.top();
		gw.pop();
		if(mid%2==1){
			m-=(mid/4);
			if(m<0)break;
			ans++;
		}
		else{
			mid/=2;
			ans+=((m/mid)*2);
			m%=mid;
		}
	}
	cout<<ans;
	fin.close();
	fout.close();
	return 0;
}
