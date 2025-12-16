#include<bits/stdc++.h>
using namespace std;
const int INF=2e9;
int n,e,mix,mi=INF,f=1;
long long m,s;
priority_queue<int,vector<int>,greater<int>> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;++i){
		cin>>x>>y;
		q.push(x);
		if((x+y==mi&&x<mix)||x+y<mi){
			mi=x+y;
			mix=x;
		}
	}
	while(!q.empty()){
		if(q.top()*2>mi)break;
		if(f&&q.top()==mix){
			f=0;
			continue;
		}
		++s;
		e=q.top();
		m-=e;
		q.pop();
	}
	s+=m/mi*2;
	m%=mi;
	if(e+m>mi){
		m=m+e-mi;
		++s;
	}
	if(m>=mix){
		++s;
	}
	cout<<s;
	return 0;
}
