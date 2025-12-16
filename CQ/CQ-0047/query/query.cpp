#include <bits/stdc++.h>
#define name "query"
using namespace std;
const int N=50007;
typedef long long li;
typedef unsigned long long uli;
li a[N],s[N],q[N],l[N],r[N],*bg=q,*ed=q,n;
struct st{
	li* val[17],n;
	void init(int x){
		n=x;
		for(int i=0;(1<<i)<=n;i++) val[i]=new li[n+7];
	}
	li& operator[](int x){return val[0][x];}
	void build(){
		for(int i=1;(1<<i)<=n;i++) for(int j=1;j+(1<<i)-1<=n;j++) val[i][j]=max(val[i-1][j],val[i-1][j+(1<<(i-1))]);
	}
	li query(int l,int r){
		int x=__lg(r-l+1);
		return max(val[x][l],val[x][r-(1<<x)+1]);
	}
} z[N];
void calc(int x){
	bg=ed=q;
	for(int i=1,r=x;i<=n;i++,r++){
		while((bg!=ed)&&(*bg)+x<=r) bg++;
		while((ed!=bg)&&(s[r]-s[r-x]>s[ed[-1]]-s[ed[-1]-x])) ed--;
		if(r<=n) *(ed++)=r;
		z[i][x]=s[*bg]-s[*bg-x];
	}
}
uli get(int x){
	uli ans=0;
	bg=ed=q;
	for(int i=1,r=x;i<=n;i++,r++){
		while((bg!=ed)&&(*bg)+x<=r) bg++;
		while((ed!=bg)&&(s[r]-s[r-x]>s[ed[-1]]-s[ed[-1]-x])) ed--;
		if(r<=n) *(ed++)=r;
		ans^=1ull*i*(s[*bg]-s[*bg-x]);
	}
	return ans;
}
int main(){
	freopen(name".in","r",stdin);
	freopen(name".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	int qq;
	cin>>qq;
	for(int i=1;i<=qq;i++) cin>>l[i]>>r[i];
	li mx=0;
	for(int i=1;i<=n;i++) mx=max(mx,r[i]);
	bool flg=1;
	for(int i=1;i<=n;i++) if(l[i]!=r[i]) flg=0;
	if(flg){for(int i=1;i<=qq;i++) cout<<get(l[i])<<'\n';return 0;}
	if(n>32&&mx<=32){
		for(int i=1;i<=n;i++) z[i].init(33);
		for(int i=1;i<=32;i++) calc(i);
		for(int i=1;i<=n;i++) z[i].build();
	}else{
		for(int i=1;i<=n;i++) z[i].init(n+1);
		for(int i=1;i<=n;i++) calc(i);
		for(int i=1;i<=n;i++) z[i].build();
	}
	for(int i=1;i<=qq;i++){
		uli ans=0;
		for(int j=1;j<=n;j++) ans^=1ull*z[j].query(l[i],r[i])*j;
		cout<<ans<<'\n';
	}
	return 0;
}

/*
NOIP AK 47
rp++
dsa
dsasa
dsasasa
dsasasasa
dsasasasasa
//freopen("query.in","r",stdout)
//froepne("query1.out",'w',stdout)
What am I doing?????
NOIP AK 47
Having trained for years, I can just do nothing in NOIP.
uli rp=0;
rp--;
See you in icpc.
There is no OI at all for me now.
qwq
qwqwq
qwqwqwq
qwqwqwqwq
qwqwqwqwqwq
qwqwqwqwqwqwq
qwqwqwqwqwqwqwq
qwqwqwqwqwqwqwqwq
qwqwqwqwqwqwqwqwqwq
qwqwqwqwqwqwqwqwqwqwq
*/
