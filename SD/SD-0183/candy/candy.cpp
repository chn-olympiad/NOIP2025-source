#include<bits/stdc++.h>
#define re register
#define int long long
using namespace std;
const int N=1e5+5;
const int SIZ=1<<20;
char buf[SIZ],*nw,*ed;
inline char gc(){
	if(nw==ed)nw=buf,ed=buf+fread(buf,sizeof(char),SIZ,stdin);
	return *(nw++);
}
inline int rd(){
	int x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=gc();
	}
	return x*f;
}
void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);
	putchar('0'+x%10);
}
struct node{
	int x,y;
	bool operator<(const node&a)const{
		return x==a.x?y<a.y:x<a.x;
	}
}a[N];
int n;
int m,flag,pos;
int mn=2e9+5;
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(re int i=1;i<=n;i++){
		//x[i]=rd(),y[i]=rd();
		//if(x[i]+y[i]<mn)
		//mn=min(mn,x[i]+y[i]),pos=i;
		a[i].x=rd(),a[i].y=rd();
	}
	sort(a+1,a+n+1);
	for(re int i=1;i<=n;i++){
		//printf("x:%d y:%d\n",a[i].x,a[i].y);
		if(mn>a[i].x+a[i].y){
			mn=a[i].x+a[i].y;
			//printf("x:%lld y:%lld\n",a[i].x,a[i].y);
			pos=i;
			flag=a[i].y;
		}
	}
	//printf("mn:%d\n",mn);
	//int sum=0;
	for(re int i=1;i<=n;i++){
		if(m-a[i].x<0||a[i].x>=(mn+1)/2)break;
		//if(sum+a[i].x>mn){
		//	break;
		//}
		//printf("a[%d].x:%d\n",i,a[i].x);
		//sum+=a[i].x;
		ans++,m-=a[i].x;
			//printf("ans:%d m:%d\n",ans,m);
		swap(a[i].x,a[i].y);
		flag=i;
	}
	
	//printf("ans:%d m:%d\n",ans,m);
	ans+=2*(m/mn);
	m%=mn;
	//if(m>=flag)ans++,m-=flag;
	sort(a+1,a+n+1);
	for(re int i=1;i<=n;i++){
		//printf("x:%lld\n",a[i].x);
		if(m-a[i].x<0)break;
		ans++,m-=a[i].x;
	}
	//printf("m:%d\n",m);
	printf("%lld\n",ans);
	return 0;
}

