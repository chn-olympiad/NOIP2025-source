#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
const int M=5e4+5;
int C,T,n,m;
int w[N];
struct node{
	int s;double b;
}a[N];
bool cmp(node x,node y){
	return x.b>y.b;
}
int solve(int x){
	for(int i=1;i<=n;i++) {
		w[i]=x>>(n-i)&1+1;
		a[i].b=a[i].s*1.0/w[i];
	}
	sort(a+1,a+n+1,cmp);
	int ans=0,tmp=m;
	for(int i=1;i<=n;i++){
		if(tmp>=w[i]){
			ans+=a[i].s;
			tmp-=w[i];
		}
	}
	return ans;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		bool pB=true;
		for(int i=1;i<=n;i++){
			cin>>a[i].s;
			if(a[i].s<=5e8)pB=false;
		}
		if(pB){
			cout<<1<<'\n';continue;
		}
		int cnt=0,maxn=-1;
		for(int i=1;i<=pow(2,n);i++){
			int p=solve(i);
			if(p>maxn){cnt=1;maxn=p;}
			if(p==maxn){cnt++;}
		}
		cout<<cnt;
	}
}
