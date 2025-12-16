#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+50;
ll n,m;
int ans=0;
bool flag=true,fl=true;
int y[N],z[N];
struct node{
	int x,id;
}e[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
bool cmp1(int x,int y){
	return x<y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>y[i];
		e[i].id=i;
		z[i]=e[i].x+y[i];
		if(e[i].x!=y[i]) flag=false;
		if(e[i].x<y[i]) fl=false;
	}
	if(n==1){
		ans=m/z[1];
		ans*=2;
		m%=z[1];
		if(m>=e[1].x) ans+=1;
		cout<<ans;
		return 0;
	}
	if(flag==true){
		sort(e+1,e+1+n,cmp);
		cout<<m/e[1].x;
		return 0;
	}else if(fl==true){
		sort(z+1,z+1+n,cmp1);
		ans=m/z[1];
		m%=z[1];
		ans*=2;
		sort(e+1,e+1+n,cmp);
		if(m>=e[1].x) ans+=1;
		cout<<ans;
		return 0;
	}else{
		sort(z+1,z+1+n,cmp1);
		ans=m/z[1];
		m%=z[1];
		ans*=2;
		sort(e+1,e+1+n,cmp);
		if(m>=e[1].x) ans+=1;
		cout<<ans;
		return 0;
	}
	return 0;
} 
