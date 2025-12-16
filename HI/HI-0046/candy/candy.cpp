#include<bits/stdc++.h>
using namespace std;
long long n,m,buy,tp,p=0,mx=-1;
struct candy{
	int x,y,t;
}l[100001];
int f[100001];
bool cmp(candy x,candy y){
	return x.x<y.x;
}
bool cmpt(candy x,candy y){
	return x.t<y.t;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>l[i].x>>l[i].y;
		l[i].t=l[i].x+l[i].y;
	}
	sort(l,l+n,cmpt);
	tp=l[0].t;
	buy=m/tp;
	mx=buy*2;
	m-=buy*tp;
	sort(l,l+n,cmp);
	f[0]=l[0].x;
	for(int i=1;i<n;i++){
		f[i]=f[i-1]+l[i].x;
	}
	buy++;
	while(buy--){
		for(;f[p]<=m&&p<n;p++);
		if(buy*2+p>mx) mx=buy*2+p;
		p--;
		m+=tp;
	}
	cout<<mx<<endl;
	return 0;
}
