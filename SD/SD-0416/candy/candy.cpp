#include<bits/stdc++.h>
using namespace std;
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define int long long
const int N=1e5+5;
const int INF=1e18;

int read(){
	int k=0,f=1;char c=getchar();
	while(c<'0' or c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';c=getchar();
	}
	return k*f;
}
void print(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}

struct node{
	int x,y,sum,id;
	double sigle;
	bool is=0;
}a[N];

bool cmp(node a,node b){
	return a.sum<b.sum;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
bool cmp3(node a,node b){
	return a.y<b.y;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//cout<<1e5+3*log(1e5)+1e5;
	int n=read(),m=read();
	//cout<<n<<' '<<m<<"!\n";
	FOR(i,1,n){
		a[i].x=read(),a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
		a[i].sigle=(a[i].sum*1.0)/2.0;
	}
	sort(a+1,a+1+n,cmp2);
	FOR(i,1,n) a[i].id=i;
	sort(a+1,a+1+n,cmp);
	//cerr<<a[1].sigle<<'\n';
	double lin=a[1].sigle;
	//if(a[1].sum&1) lin++;
	//cout<<lin<<' ';
	int sum=a[1].sum,id=a[1].id;
	sort(a+1,a+1+n,cmp2);
	int ans=0;
	int pos=1;
	
	int sd=0;
	for(;pos<=n;pos++){
		int tmpans1=ans+(m/sum)*2,tmp1=m%sum;
		int tmp2=m-a[pos].x,tmpans=ans+1+(tmp2/sum)*2;
		tmp2%=sum;
		int tmppos=pos;
		
		int nows=(a[id].is?a[id].y:a[id].x);
		while(a[pos].x<=nows and a[pos].x>0 and tmp1>=a[pos].x) tmpans1++,tmp1-=a[pos].x,pos++;
		if(tmp1>=nows) tmpans1++; 
		pos=tmppos;
		while(a[pos].x<=nows and a[pos].x>0 and tmp2>=a[pos].x) tmpans++,tmp2-=a[pos].x,pos++;
		if(tmp2>=nows) tmpans++; 
		pos=tmppos;
		ans++,m-=a[pos].x,a[pos].is=1;
		sd=max({sd,tmpans,tmpans1}); 
	}
	print(sd);
	//cerr<<(&b2-&b1)/1024/1024;
}
/*
3 15
1 7
2 3
3 1

*/
