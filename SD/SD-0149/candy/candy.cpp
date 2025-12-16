#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n,q;
ll m,l,la,a[N],b[N],lb;
priority_queue<pair<ll,int>,vector<pair<ll,int> >,greater<pair<ll,int> > >p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		p.push({a[i]+b[i],i});
	}
	q=p.top().second;
	while(p.size()){
		p.pop();
	}
	for(int i=1;i<=n;i++){
		if(i!=q){
			p.push({a[i],i});
		}
	}
	lb=m;
	l=max(l,la+2*(lb/(a[q]+b[q])));
	for(int i=1;i<n;i++){
		int x=p.top().first;
		p.pop();
		lb-=x;
		if(lb<0){
			break;
		}
		la++;
//		cout<<"a"<<la+lb/(a[q]+b[q])<<endl;
		l=max(l,la+2*(lb/(a[q]+b[q])));
	}
	while(p.size()){
		p.pop();
	}
	for(int i=1;i<=n;i++){
		if(i!=q){
			p.push({a[i],i});
		}
	}
	lb=m-a[q];
	la=1;
	l=max(l,la+2*(lb/(a[q]+b[q])));
	for(int i=1;i<n;i++){
		int x=p.top().first;
		p.pop();
		lb-=x;
		if(lb<0){
			break;
		}
		la++;
//		cout<<la+lb/(a[q]+b[q])<<endl;
		l=max(l,la+2*(lb/(a[q]+b[q])));
	}
	cout<<l;
	return 0;
}
/*
8:49 pass all pretests
*/
//!noip@Nov29,2025:dream
