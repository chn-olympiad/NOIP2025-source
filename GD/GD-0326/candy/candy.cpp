#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m;
int a[N][2],mn,mnid, now[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	mn=2e9;
	for(int i=1;i<=n;i++) {
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]+a[i][1]<mn){
			mn=a[i][0]+a[i][1];
			mnid=i;
		}
	}
	long long ans=0;
	priority_queue<int, vector<int>,greater<int>> q;
	int k=min(a[mnid][0],a[mnid][1]);
	for(int i=1;i<=n;i++)
		q.push(a[i][0]);
	int lst=0;
	while(!q.empty()){
		int g=q.top();
		if(m<g||g*2>=mn) break;
		q.pop();
		lst=g;
		m-=g;
		ans++; 
	}
	if((m+lst)/mn>m/mn){
		m+=lst;
		ans--;
	}
	int l=m/mn;
	ans+=l*2;
	m%=mn;
	while(!q.empty()){
		int g=q.top();
		q.pop();
		if(m<g) break;
		m-=g;
		ans++; 
	}
	cout<<ans;
}
