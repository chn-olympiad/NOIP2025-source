#include<bits/stdc++.h>
using namespace std;
struct node{
	int w;
	int id;
}data[3][100005];
int n;
long long m;
bool cmp(node x,node y){
	return x.w<y.w||(x.w==y.w&&x.id<y.id);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>data[0][i].w>>data[1][i].w;
		data[2][i].w=data[0][i].w+data[1][i].w;
		data[0][i].id=data[1][i].id=data[2][i].id=i;
	}
	sort(data[0],data[0]+n,cmp);
	sort(data[2],data[2]+n,cmp);
	sort(data[1],data[1]+n,cmp);
	if(m<data[0][0].w){
		cout<<0;
		return 0;
	}
	long long ans=0,x=0,tem=0;
	if(m<data[2][0].w){
		while(m){
			m-=data[0][x++].w;
			if(m>=0) ans++;
			if(x>=n) break;
		}
		cout<<ans;
		return 0;
	}
	if(m>0){
		ans+=(m/data[2][0].w)*2;
		m-=(m/data[2][0].w)*data[2][0].w; 
	}
	while(m){
		m-=data[0][x++].w;
		if(m>=0) ans++;
		if(x>=n) break;
	}
	int cnt=0;
	while (true){
		tem+=data[0][x++].w;
		cnt++;
		if(cnt/2*2*data[2][0].w>=tem) ans=ans-cnt/2*2+cnt;
		if(x>=n) break;
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
