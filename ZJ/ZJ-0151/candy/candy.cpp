#include<bits/stdc++.h>
namespace chuazen{
	#define int long long
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
	#define N 100005
	char out[100];
	inline int read(){
		int f=1,x=0;
		char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return f*x;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0',x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;
int n,m,cnt,ans;
int p[N][2],temp;
struct PRICE{int val,lim,ct;}a[N<<1];
inline bool cmp(PRICE x,PRICE y){
	if(x.lim==y.lim)return x.val<y.val;
	if(x.lim==-1)return x.val<2*y.val;
	return 2*x.val<y.val;
}
inline bool cmp2(PRICE x,PRICE y){
	if(x.lim==y.lim)return x.val<y.val;
	return x.lim>y.lim;
}
inline void modify(){
	sort(a+1,a+cnt+1,cmp2);
	ufor(i,1,cnt/2){
		if(a[i].ct==0)continue;
		if(a[i].val+m>=a[cnt/2+1].val){
			m=m+a[i].val-a[cnt/2+1].val;
			ans++;
			a[i].ct--, a[cnt/2+1].ct++;
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read(),m=read();
	ufor(i,1,n){
		p[i][0]=read(),p[i][1]=read();
		a[++cnt].val=p[i][0], a[cnt].lim=1;
		a[++cnt].val=p[i][0]+p[i][1], a[cnt].lim=-1;
	}
	sort(a+1,a+cnt+1,cmp);
//	ufor(i,1,cnt)cout<<i<<" "<<a[i].val<<" "<<a[i].lim<<endl;
	ufor(i,1,cnt){
		temp=m/a[i].val;
		if(a[i].lim==1)temp=min(temp,1ll);
		ans+=temp;
		if(a[i].lim==-1)ans+=temp;
		m-=temp*a[i].val;
		a[i].ct=temp;
//		cout<<i<<" "<<a[i].val<<" "<<a[i].lim<<" "<<temp<<" "<<ans<<" "<<m<<endl;
	}
	modify();
//	cout<<m<<endl;
	write(ans);
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

