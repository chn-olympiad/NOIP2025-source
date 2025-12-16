#include<bits/stdc++.h>

using namespace std;
using i64=long long;
const int N=1e5+5;
i64 read(){
	i64 sum=0,fg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') fg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*fg;
}

void init();
void solve();

int main(){
#ifdef DEBUG
	int id=read();
	if(id==1) freopen("candy1.in","r",stdin);
	if(id==2) freopen("candy2.in","r",stdin);
	if(id==3) freopen("candy3.in","r",stdin);
	if(id==4) freopen("candy4.in","r",stdin);
	if(id==5) freopen("candy5.in","r",stdin);
	if(id==6) freopen("candy6.in","r",stdin);
	if(id==7) freopen("candy7.in","r",stdin);
#else
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	init();
	solve();
	return 0;
}

struct candy{
	i64 x,y;
	bool operator<(const candy &o) const{
		return x<o.x;
	}
} c[N];

i64 n,m,res,mn=1e18,s[N];

void init(){
	n=read(),m=read();
	for(int i=1;i<=n;++i){
		c[i].x=read(),c[i].y=read();
		mn=min(mn,c[i].x+c[i].y);
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;++i) s[i]=s[i-1]+c[i].x;
}

void solve(){
	for(int i=n;~i;--i){
		i64 r=m-s[i],tmp=0;
		if(r<0) continue;
		tmp=r/mn*2;
		res=max(res,i+tmp);
	}
	cout<<res<<endl;
}

