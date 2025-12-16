#include<bits/stdc++.h>
using namespace std;

int n,q,c,w;
int a[5001];
int m[5001];
int sum;
priority_queue<pair<int,int>,vector<pair<int,int>>> pq;
inline bool fz(int s){
	int ans = 0;
	fill(a+1,a+n+1,1);
	while(s>0){
		if(s&1) a[++ans] = 1;
		else a[++ans] = 2;
		s = s/2;
		if(a[ans] > m[ans]) return false;
	}
	for(int i=1;i<=n;i++) pq.push({m[i]-a[i],i});
	return true;
}
inline int range(){
	int ans = 0;
	int p = w;
	while(!pq.empty()){
		pair<int,int> top = pq.top();
		int id = top.second;
		int u = top.first;
		pq.pop();
		if(a[id]<=p){
			p = p-a[id];
			pq.push({u,id});
			ans += m[id];
			}
		}
	return ans;	
}
inline int tx(){
	int ans = 0;
	priority_queue<pair<double,int>,vector<pair<double,int>>> q;
	for(int i=1;i<=n;i++){
		double x = m[i];
		int y = a[i];
		q.push({x/y,i});
	}
	int p = w;
	while(!q.empty()){
		pair<double,int> top = q.top();
		double xjb = top.first;
		int id = top.second;
		q.pop();
		if(a[id]<=p){
			p = p-a[id];
			q.push({xjb,id});
			ans += m[id];
		}
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&q);
	for(int k=1;k<=q;k++){
		scanf("%d%d",&n,&w);
		for(int i=1;i<=n;i++) scanf("%d",&m[i]);
		for(int i=1;i<=1<<n-1;i++){
			if(fz(i)&&tx()==range()) sum++;
			
		}	
	}
	cout<<sum;
}

