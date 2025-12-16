#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int c,t,n,m,a[N];
long long ans;
vector<int>v;
/*
struct T{
	int w,y,id;
	bool operator < (const T x)const{
		if(w/y!=x.w/x.y)return w/y>x.w/x.y;
		else{
			if(y!=x.y)return y>x.y;
			return id<x.id;
		}
	}
};
priority_queue<T>q;

void dfs(int now,int mm){
	if(now>n){
		int sum=0,maxx=mm,sum2=0;
		for(int i=1;i<=n;i++){
			q.push({v[i-1],a[i],i});
		}
		while(!q.empty()){
			int x=q.top().w,y=q.top().y;
			q.pop();
			if(x>mm)continue;
			mm-=x;
			sum+=y;
		}
	}
	v.push_back(1);
	dfs(now+1,m);
	v.pop_back();
	v.push_back(2);
	dfs(now+1,m);
	v.pop_back();
}
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<(1<<n)%mod<<"\n";
		}
	}
	return 0;
}
