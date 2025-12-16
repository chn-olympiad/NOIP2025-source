#include<bits/stdc++.h>
using namespace std;
int p[100005]={};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int u=0,m=2000000005,t=0,s=0,llp=0,pp=0;
	long long l=0;
	cin>>u>>l;
	for(int i=0;i<u;i++){
		cin>>p[i]>>s;
		if(m>p[i]+s){
			m=p[i]+s;
			llp=p[i];
			t=i;
		}
	}
	p[t]=1000000005;
	sort(p,p+u);
	int so=0,ro=0;
	for(int i=1;i<u;i++){
		if(p[i]+p[i-1]<=m&&p[i-1]>0){
			so++;
			l-=(p[i]+p[i-1]);
			ro=p[i];
			p[i]=-p[i];
			p[i-1]=-p[i-1];
		}
	}
	int uu=l/m*2;
	l=l%m;
	int y=l+ro;
	for(int i=0;i<u;i++){
		if(p[i]>0&&p[i]<=llp&&l>=p[i]){
			l-=p[i];
			pp++;
		}
	}
	if(l>=llp){
		pp++;
	}
	int re=y%m,pdod=y/m*2;
	for(int i=0;i<u;i++){
		if(p[i]>0&&p[i]<=llp&&re>=p[i]){
			re-=p[i];
			pdod++;
		}
	}
	if(l>=llp){
		pdod++;
	}
	pp=max(pdod-1,pp);
	cout<<so*2+uu+pp;
}
