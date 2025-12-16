#include<bits/stdc++.h>
#define ll long long
#define ss c[i].x[1]+c[i].x[0]
using namespace std;
ll n,m,s=0,ma=0;
int mi=1e9+1;
struct candy{
	int c;
	int x[2];
	bool f;
}c[100001];
void se(int y,int o){
	for(int i=o;i<=n;i++){
		int k=(c[i].c+1)%2;
		if(y>=c[i].x[k]&&c[i].x[k]!=-1){
			s++;
			c[i].c++;
			se(y-c[i].x[k],i);
			c[i].c--;
			s--; 
		}
	}
	ma=max(ma,s);
	return;
} 
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x[1]>>c[i].x[0];
		mi=min(ss,mi);
	}
	for(int i=1;i<=n;i++){
		if(c[i].x[1]>=mi) c[i].x[1]=-1;
		if(c[i].x[0]>=mi) c[i].x[0]=-1;
	}
	se(m,1);
	cout<<ma;
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	int _=1;
	while(_--) solve(); 
	
	return 0;
} 
