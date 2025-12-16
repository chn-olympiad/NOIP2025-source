#include<bits/stdc++.h>
using namespace std;

int c,t;
long long n,m;
long long temp;
long long w=-1;
double a[5005];

struct node{
	long long yuan;
	double x;
	int jia;
}s[5005];

void dfs(int d,int z,long long sum,long long temp){
	if(d==n){
		w=max(sum,w);
		return;
	}
	long long u;
	if(z==1){
		u=a[d];
	}
	else if(z==2){
		u=a[d]/2;
	}
	if(temp-u<0){
		w=max(sum,w);
		return;
	}
	else {
		dfs(d+1,1,sum+u,temp-u);
		dfs(d+1,2,sum+u,temp-u);
	}
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		w=-1;
		temp=m;
		memset(a,sizeof(a),0); 
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,1,0,m);
		dfs(1,2,0,m);
		cout<<w<<endl;
	}
	return 0;
}
