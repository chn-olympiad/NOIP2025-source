#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+5;
const ll inf=1e11;
int n,t,pos=0,cnt,Add;
ll m,s[N],ans,Mn=inf,sum;
struct node{
	ll x,y;
}a[N];
namespace IO{
	int f=0,cnt=0;
	char ch,pt[55];
	bool Isdigit(char &ch){return ((ch<'0'||ch>'9')?0:1);}
	template <typename T>
	void rd(T &x){
		x=0,f=0;
		ch=getchar();
		while(!Isdigit(ch)) f^=(ch=='-'),ch=getchar();
		while(Isdigit(ch)) x=x*10+ch-'0',ch=getchar();
		x=((f)?-x:x);
		return;
	}
	template <typename T>
	void wrt(T x){
		cnt=0;
		if(!x) putchar('0');
		if(x<0) putchar('-'),x=-x;
		while(x>0) pt[++cnt]=x%10+'0',x/=10;
		while(cnt>0) putchar(pt[cnt]),cnt--;
		return;
	}
}
using IO::rd;
using IO::wrt;
void chmax(int &x,int y){x=max(x,y);return;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	rd(n),rd(m);
	for(int i=1;i<=n;i++) rd(a[i].x),rd(a[i].y);
	pos=1,Mn=a[1].x+a[1].y;
	for(int i=2;i<=n;i++){
		if(a[i].x+a[i].y<Mn){
			s[++t]=a[pos].x;
			Mn=a[i].x+a[i].y,pos=i;
		}
		else s[++t]=a[i].x;
	}
	ll x=a[pos].x,y=a[pos].y;
	sort(s+1,s+t+1);
	for(int i=1;i<=t;i++) s[i]+=s[i-1];
	ans=(m/Mn)*2,m%=Mn;
	if(m>=x) ans++,m-=x,swap(x,y);
	cnt=0,sum=m,Add=0;
	for(int i=1;i<=t;i++){
		while(cnt<=t&&cnt<=ans&&sum<s[i]){
			sum+=y,cnt++,swap(x,y);
		}
		if(cnt>t||cnt>ans) break;
		chmax(Add,i-cnt);
	}
	ans+=Add;
	wrt(ans);
	return 0;
}
