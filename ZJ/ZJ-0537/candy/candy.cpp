#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
int x[N],y[N];
int mi=2e18;
int ans=0;
//priority_queue<int,vector<int>,greater<int> >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int st=0;
	for(int i=1;i<=n;i+=2){
		if(i+1<=n&&x[i]+x[i+1]<=mi&&x[i]+x[i+1]<=m){
			ans+=2;
			m-=x[i]+x[i+1];
		}else{
			st=i;
			break;
		}
	}
	ans+=m/mi*2;
	m-=ans/2*mi;
	for(int i=st;i<=n;i++){
		if(x[i]<=m){
			m-=x[i];
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1

5 100
6 9
1 27
2 27
3 27
5 27

2 10
4 1
3 3
wrong.
*/


