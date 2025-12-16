#include <bits/stdc++.h>
using namespace std;
#define int long long
struct candy{
	int a,b,cnt;
	int c;
};
int n,m;
candy l[101000];
bool cmp(candy a,candy b){
	if(a.c==b.c)return a.a<b.a;
	return a.c<b.c;
}
bool cmp2(candy a,candy b){
	return a.a<b.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>l[i].a>>l[i].b;
		l[i].c=l[i].a+l[i].b;
		l[i].cnt=1;
	}
	int now=0;
	int mx=m;
	sort(l+1,l+n+1,cmp);
	for(int i=2;i<=n;i++){
		if(l[i].a>=l[1].a)continue;
		int buy=(mx-l[i].a)/l[1].c*2+1;//操作后最多可买几个 
		if((mx-l[i].a)%(l[1].c)>=l[1].a)buy++;//可以买均价最小的1st 
		int exp=mx/l[1].c*2;
		if(mx%l[1].c>=l[1].a)exp++;
		if(buy>=exp){
			mx-=l[i].a;
			l[i].cnt=2;
			now++;
			//cout<<"choose "<<i<<" paid "<<l[i].a<<" now money="<<mx<<" bought "<<now<<'\n';
		}
	}
	now+=mx/l[1].c*2;
	mx%=l[1].c;
	if(mx>=l[1].a){
		now++;
		mx-=l[1].a;
		l[1].cnt=2;
	}
	//cout<<"now have"<<mx<<'\n';
	sort(l+2,l+1+n,cmp2);
	for(int i=2;i<=n;i++){
		if(l[i].cnt==1&&l[i].a<=mx){
			mx-=l[i].a;
			now++;
			//cout<<"choose "<<i<<" paid "<<l[i].a<<" now money="<<mx<<" bought "<<now<<'\n';
		}
	}
	cout<<now;
	/*
	freopen("candy7.ans","r",stdin);
	int ans;
	cin>>ans;
	if(ans==now)cout<<"PASS";
	else cout<<"FAIL"; 
	/*
	for(int i=1;i<=n;i++){
		cout<<l[i].a<<' '<<l[i].b<<'\n';
	}*/
	
}
