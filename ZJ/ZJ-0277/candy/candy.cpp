#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
ll read(){
	ll res=0,f=1;char ch=getchar();
	while(!isdigit(ch))f=(ch=='-'?-1:1),ch=getchar();
	while(isdigit(ch))res=res*10+ch-'0',ch=getchar();
	return res*f;
}
int n;
ll m,minm=1e18,cnt,ans;
struct node{
	ll x,y;
}p[N];
priority_queue<array<int,2>> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)p[i].x=read(),p[i].y=read();
	sort(p+1,p+n+1,[](auto a,auto b){
		return a.x<b.x;
	});
	for(int i=1;i<=n;i++){
		minm=min(minm,p[i].x+p[i].y);
	}
	cnt=m/minm;
	m-=cnt*minm;
	ans=cnt*2;
	for(int i=1;i<=n;){
		if(m>=p[i].x)ans++,m-=p[i].x,i++;
		else if(i<n&&p[i].x+p[i+1].x)m+=minm,m-=(p[i].x+p[i+1].x),i+=2;
		else break;
	}
	cout<<ans<<'\n';
}